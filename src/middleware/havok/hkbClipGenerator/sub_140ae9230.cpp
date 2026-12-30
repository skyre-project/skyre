// name: hkbClipGenerator::startEcho  // src: LE_MAP (?startEcho@hkbClipGenerator@@UAEXM@Z, matched by vtable slot 0x1b of hkbClipGenerator)
// sub_140ae9230: update/append blend entry in BSTArray at +0xE0
#include "types/hkaDefaultAnimationControl.h"
#include "types/hkaAnimationBinding.h"
#include "types/hkaAnimation.h"
#include "types/hkbClipGenerator.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct ArrData {
    void* data;
    uint32_t size;
    uint32_t cap;
};

struct Entry {
    float time;
    float weight;
    float rate;
    float pad;
};
}  // namespace

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" float hkbClipGenerator_getDurationLocalTime(hkbClipGenerator* self);  // 140ae9710
extern "C" float hkbClipGenerator_computeStartTime(char* self_);  // 140aea620
extern "C" void* hkbClipGenerator_activateInternal(void* clip);  // 140aeb420
extern "C" void hkbClipGenerator_deactivateInternal(char* a);  // 140aeb5b0

extern "C" void** DAT_1420bce08;
extern "C" signed char DAT_1420c2520;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140ae9230(hkbClipGenerator* self, float decayTime /* src: GUESS (medium) */) {
    if (self->mode == 2)
        return;

    hkaDefaultAnimationControl* control = self->animationControl;
    float totalWeight = 0.0f;
    float cur = hkbClipGenerator_computeStartTime((char*)self) + control->cropStartAmountLocalTime;
    float diff = self->localTime - cur;
    if (diff < 0.0f) {
        hkaAnimationBinding* v8 = control->binding;
        hkaAnimation* animPtr;
        if (v8 && (animPtr = v8->animation) != 0)
            diff += animPtr->duration;
        else
            diff = 0.0f;
    }

    hkbClipGenerator_deactivateInternal((char*)self);
    hkbClipGenerator_activateInternal(self);

    ArrData* arr = (ArrData*)&self->echos;
    if (decayTime == 0.0f) {
        int cap = arr->cap & 0x3FFFFFFFu;
        if (cap < 0) {
            int newCap = cap * 2;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, arr, newCap > 0 ? newCap : 0, 0x10);
        }
        arr->size = 0;
        return;
    }

    int count = arr->size;
    int minIdx = -1;
    float minWeight = 1.0f;
    float dur = hkbClipGenerator_getDurationLocalTime(self);

    for (int i = 0; i < count; ++i) {
        Entry* e = (Entry*)arr->data;
        float t = e[i].time + diff;
        e[i].time = t;
        if (t > dur && self->mode == 1)
            e[i].time = t - dur;
        totalWeight += e[i].weight;
        Entry* e2 = (Entry*)arr->data;
        if (e2[i].weight < minWeight) {
            minWeight = e2[i].weight;
            minIdx = i;
        }
    }

    int maxEntries = DAT_1420c2520;
    if (count < maxEntries || minWeight < 1.0f - totalWeight) {
        if (count < maxEntries) {
            int newSize = count + 1;
            int cap = arr->cap & 0x3FFFFFFFu;
            if (cap < newSize) {
                int newCap = cap * 2;
                hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, arr, newSize < newCap ? newCap : newSize, 0x10);
            }
            arr->size = newSize;
            minIdx = count;
        }
        float remWeight = 1.0f - totalWeight;
        float rate = -1.0f / decayTime;
        Entry* dst = &((Entry*)arr->data)[minIdx];
        dst->time = diff;
        dst->rate = rate;
        dst->weight = remWeight;
    }
}
