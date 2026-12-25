// name: hkaAnimationControl::hkaAnimationControl  // src: LE_MAP (??0hkaAnimationControl@@QAE@PBVhkaAnimationBinding@@@Z, matched by the vtables it references: hkaAnimationControl)
// sub_140bfd240 -- hkaAnimationControl-style ctor: size two 0xff-filled byte arrays from the skeleton counts
#include "types/hkaAnimationControl.h"
#include "types/hkaAnimationBinding.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/hkaAnimation.h"
extern "C" void hkArrayUtil_reserve(void*, void*, int, int);  // 140aa36f0
extern "C" char vtbl_141a0d578[];
extern "C" char DAT_1420bce08[];

extern "C" hkaAnimationControl* sub_140bfd240(hkaAnimationControl* self, hkaAnimationBinding* binding /* name src: FO4_PDB */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = vtbl_141a0d578;
    self->transformTrackWeights.capacityAndFlags = 0x80000000;
    self->transformTrackWeights.data = 0;
    self->transformTrackWeights.size = 0;
    self->floatTrackWeights.data = 0;
    self->floatTrackWeights.size = 0;
    self->floatTrackWeights.capacityAndFlags = 0x80000000;
    self->binding = binding;
    self->listeners.data = 0;
    self->listeners.size = 0;
    self->listeners.capacityAndFlags = 0x80000000;
    *(unsigned int*)&self->motionTrackWeight = 0x3f800000;
    *(unsigned int*)&self->weight = 0x3f800000;
    *(unsigned int*)&self->localTime = 0;
    if (binding) {
        unsigned cap = (unsigned int)self->transformTrackWeights.capacityAndFlags & 0x3fffffff;
        if ((int)cap < 0x10) {
            int dbl = (int)cap * 2;
            int want = 0x10;
            if (dbl > 0x10) want = dbl;
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &self->transformTrackWeights, want, 1);
        }
        cap = (unsigned int)self->transformTrackWeights.capacityAndFlags & 0x3fffffff;
        int n = *(int*)&binding->animation->numberOfTransformTracks;
        if ((int)cap < n) {
            int dbl = (int)cap * 2;
            int want = n;
            if (n < dbl) want = dbl;
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &self->transformTrackWeights, want, 1);
        }
        int d = n - self->transformTrackWeights.size;
        if (d > 0) {
            unsigned char* p = (unsigned char*)(long long)self->transformTrackWeights.size + (long long)self->transformTrackWeights.data;
            __stosb(p, 0xff, (long long)d);
        }
        self->transformTrackWeights.size = n;
        cap = (unsigned int)self->floatTrackWeights.capacityAndFlags & 0x3fffffff;
        if ((int)cap < 0x10) {
            int dbl = (int)cap * 2;
            int want = 0x10;
            if (dbl > 0x10) want = dbl;
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &self->floatTrackWeights, want, 1);
        }
        cap = (unsigned int)self->floatTrackWeights.capacityAndFlags & 0x3fffffff;
        n = *(int*)&self->binding->animation->numberOfFloatTracks;
        if ((int)cap < n) {
            int dbl = (int)cap * 2;
            int want = n;
            if (n < dbl) want = dbl;
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &self->floatTrackWeights, want, 1);
        }
        d = n - self->floatTrackWeights.size;
        if (d > 0) {
            unsigned char* p = (unsigned char*)(long long)self->floatTrackWeights.size + (long long)self->floatTrackWeights.data;
            __stosb(p, 0xff, (long long)d);
        }
        self->floatTrackWeights.size = n;
    }
    return self;
}
