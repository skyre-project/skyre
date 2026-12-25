// name: hkbGeneratorSyncInfo::findActiveInterval  // src: GUESS (confidence: medium) (finds the two sync points around a time, HAVOK_SDK: ActiveInterval)
// Finds the sync points before and after a time and how far the time is between them, from 0 to 1. A cyclic animation goes on
// from its last point to the first one.
#include "types/hkbGeneratorSyncInfo.h"
#include "types/hkbGeneratorSyncInfoSyncPoint.h"

struct ActiveInterval {
    int fromId;                         // 00
    int toId;                           // 04
    float fraction;                     // 08
};

static __forceinline int FindNextSyncPoint(const hkbGeneratorSyncInfo& info, float time) {
    for (int i = 0; i < info.numSyncPoints; ++i)
        if (!(time > info.syncPoints[i].time)) return i;
    return 0;
}

static __forceinline float Clamp01(float value) { return value >= 0.0f ? (value < 1.0f ? value : 1.0f) : 0.0f; }

extern "C" void sub_140adc520(const hkbGeneratorSyncInfo* self, float time, ActiveInterval* interval) {
    constexpr int kNone = -1;
    const int count = self->numSyncPoints;

    if (count == 0) {
        interval->fromId = kNone;
        interval->toId = kNone;
        interval->fraction = time * self->baseFrequency;
    } else if (self->isCyclic && count == 1) {
        interval->toId = self->syncPoints[0].id;
        interval->fromId = self->syncPoints[0].id;
        const float pointTime = self->syncPoints[0].time;
        if (time < pointTime) time += 1.0f / self->baseFrequency;
        interval->fraction = (time - pointTime) * self->baseFrequency;
    } else {
        int to = FindNextSyncPoint(*self, time);
        float toTime = self->syncPoints[to].time;
        int from;
        float fromTime;
        if (to != 0) {
            from = to - 1;
            fromTime = self->syncPoints[from].time;
        } else if (self->isCyclic) {
            const float duration = 1.0f / self->baseFrequency;
            from = count - 1;
            fromTime = self->syncPoints[from].time;
            if (time > toTime)
                toTime += duration;
            else
                fromTime -= duration;
        } else if (time > toTime) {  // behind the last point
            from = count - 1;
            fromTime = self->syncPoints[from].time;
            to = kNone;
            toTime = 1.0f / self->baseFrequency;
        } else if (toTime == 0.0f) {
            if (count == 1) {
                interval->fraction = 0.0f;
                interval->fromId = kNone;
                interval->toId = kNone;
                return;
            }
            from = 0;
            fromTime = 0.0f;
            to = 1;
            toTime = self->syncPoints[1].time;
        } else {  // before the first point
            from = kNone;
            fromTime = 0.0f;
        }
        interval->fraction = (time - fromTime) / (toTime - fromTime);
        interval->fromId = from == kNone ? kNone : self->syncPoints[from].id;
        interval->toId = to == kNone ? kNone : self->syncPoints[to].id;
    }
    interval->fraction = Clamp01(interval->fraction);
}
