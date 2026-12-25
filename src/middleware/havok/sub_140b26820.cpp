// name: hkbSyncUtils::blendSyncInfos  // src: GUESS (confidence: medium) (what it does; hkbBlenderGenerator calls it with the sync infos and weights of its children)
// Blends how far several animations are and how fast they run. If they have marks in common (feet touching the ground), the time
// between each two of them is blended, so that the marks stay together. `mustStartAnew`: the result has no useful content yet.
#include "havok_stack_memory.h"
#include "types/hkbGeneratorSyncInfo.h"

namespace {
constexpr int kMaxSyncPoints = 8;

struct ActiveInterval {  // between which two marks an animation is (hkbGeneratorSyncInfo::ActiveInterval)
    int syncPointIds[2];                // 00
    float fraction;                     // 08
};
static_assert(offsetof(ActiveInterval, fraction) == 8, "ActiveInterval layout");

__forceinline float Duration(const hkbGeneratorSyncInfo& info) { return 1.0f / info.baseFrequency; }

// A duration that is not a number counts as none as well.
__forceinline bool HasDuration(const hkbGeneratorSyncInfo& info) { return info.baseFrequency < 0.0f || info.baseFrequency > 0.0f; }

__forceinline void SetUnsyncable(hkbGeneratorSyncInfo* info) {
    info->baseFrequency = 0.0f;
    info->localTime = 0.0f;
    info->playbackSpeed = 1.0f;
    info->numSyncPoints = 0;
    info->isCyclic = false;
    info->isMirrored = false;
    info->isAdditive = false;
}

__forceinline int FindSyncPoint(const hkbGeneratorSyncInfo& info, int id) {
    int i = 0;
    while (i < info.numSyncPoints && info.syncPoints[i].id != id) ++i;
    return i;
}
__forceinline int NextSyncPoint(const hkbGeneratorSyncInfo& info, int i) { return (i + 1) % info.numSyncPoints; }
}  // namespace

extern "C" int hkbSyncUtils_findCommonSyncPoints(const hkbGeneratorSyncInfo* const* infos, int numInfos, int* commonIds);  // 140b264a0: how many marks all of them have
extern "C" void hkbGeneratorSyncInfo_blendSyncPoints(const hkbGeneratorSyncInfo* info, float localTime, const int* ids, int numIds, ActiveInterval* interval);  // 140adc6b0
extern "C" int hkbGeneratorSyncInfo_getLocalTimeFromSyncPosition(const hkbGeneratorSyncInfo* info, const ActiveInterval* interval, float* localTime);  // 140adc8d0

static __forceinline void BlendIntervals(const hkbGeneratorSyncInfo* const* infos, int numInfos, const float* weights, const int* ids, int numIds, hkbGeneratorSyncInfo* result) {
    havok::StackArray<float> intervals(numIds);  // [i]: the time up to mark i, from the one before
    for (int i = 0; i < numIds; ++i) intervals[i] = 0.0f;
    const bool isCyclic = result->isCyclic;
    const int lastId = ids[numIds - 1];
    float totalWeight = 0.0f;
    float timeAfterLast = 0.0f;
    for (long long k = 0; k < numInfos; ++k) {
        const float weight = weights[k];
        if (!(weight > 0.0f)) continue;
        const hkbGeneratorSyncInfo& info = *infos[k];
        int point = FindSyncPoint(info, lastId);
        totalWeight += weight;
        if (!isCyclic) timeAfterLast += (Duration(info) - info.syncPoints[point].time) * weight;
        for (int i = 0; i < numIds; ++i) {
            const int previous = point;
            if (numIds > 1) {
                do point = NextSyncPoint(info, point);
                while (info.syncPoints[point].id != ids[i]);
            }
            float interval = info.syncPoints[point].time;
            if (isCyclic || i != 0) {
                const float start = info.syncPoints[previous].time;
                if (!(interval > start)) interval += Duration(info);  // the next round has begun
                interval -= start;
            }
            intervals[i] += interval * weight;
        }
    }

    float time = 0.0f;
    for (int i = 0; i < numIds; ++i) {
        result->syncPoints[i].id = ids[i];
        time += (1.0f / totalWeight) * intervals[i];
        result->syncPoints[i].time = time;
    }
    if (!isCyclic) time += timeAfterLast / totalWeight;
    result->playbackSpeed = 1.0f;
    result->baseFrequency = 1.0f / time;
}

// False if no animation counts.
static __forceinline bool BlendDurations(const hkbGeneratorSyncInfo* const* infos, int numInfos, const float* weights, float minTotalWeight, hkbGeneratorSyncInfo* result) {
    float totalWeight = 0.0f;
    float duration = 0.0f;
    float speed = 0.0f;
    for (long long k = 0; k < numInfos; ++k) {
        const hkbGeneratorSyncInfo& info = *infos[k];
        const float weight = weights[k];
        if (!HasDuration(info) || !(weight > 0.0f)) continue;
        totalWeight += weight;
        duration += weight / info.baseFrequency;
        speed += weight * info.playbackSpeed;
    }
    if (!(totalWeight < 0.0f || totalWeight > 0.0f)) return false;
    if (minTotalWeight > 0.0f) totalWeight = totalWeight > minTotalWeight ? totalWeight : minTotalWeight;
    result->playbackSpeed = speed / totalWeight;
    result->baseFrequency = totalWeight / duration;
    return true;
}

extern "C" void sub_140b26820(const hkbGeneratorSyncInfo* const* infos, int numInfos, const float* weights, float minTotalWeight, bool mustStartAnew,
                              hkbGeneratorSyncInfo* result) {
    int ids[kMaxSyncPoints];
    const int numIds = hkbSyncUtils_findCommonSyncPoints(infos, numInfos, ids);
    const hkbGeneratorSyncInfo* current = result;
    if (mustStartAnew || numIds != result->numSyncPoints) {
        current = infos[0];
        result->isCyclic = current->isCyclic;
    }
    if (!HasDuration(*current)) {
        SetUnsyncable(result);
        return;
    }
    ActiveInterval interval;
    hkbGeneratorSyncInfo_blendSyncPoints(current, current->localTime, ids, numIds, &interval);
    result->numSyncPoints = (int8_t)numIds;

    if (numIds != 0 && (!result->isCyclic || numIds != 1)) {
        BlendIntervals(infos, numInfos, weights, ids, numIds, result);
    } else {
        if (!BlendDurations(infos, numInfos, weights, minTotalWeight, result)) {
            SetUnsyncable(result);
            return;
        }
        if (numIds == 1) result->syncPoints[0] = {ids[0], 0.0f};
    }
    hkbGeneratorSyncInfo_getLocalTimeFromSyncPosition(result, &interval, &result->localTime);
    result->isMirrored = false;
}
