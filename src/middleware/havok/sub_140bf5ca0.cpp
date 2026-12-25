// name: hkaDefaultAnimationControl::hkaDefaultAnimationControl_140bf5ca0  // src: EXE (constructor, RTTI: sets the vtable of hkaDefaultAnimationControl)
// sub_140bf5ca0 -- hkaDefaultAnimationControl-style ctor: base ctor, vtable, defaults; flag selects
// (mode 1, +0x14 = 1.0f) vs (mode 3, +0x14 = 0).
#include "types/hkaDefaultAnimationControl.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names
extern "C" void hkaAnimationControl_ctor(void*, long long);  // 140bfd240
extern "C" const __m128 DAT_141b5c180;
extern "C" const __m128 DAT_141a09ed0;
extern "C" char vtbl_141a09e38[];
extern "C" long long* sub_140bf5ca0(long long* self, long long a, char flag, unsigned c) {
    hkaAnimationControl_ctor(self, a);
    hkaDefaultAnimationControl* s = (hkaDefaultAnimationControl*)self;
    *(char**)s = vtbl_141a09e38;
    s->defaultListeners.data = 0;
    s->defaultListeners.size = 0;
    s->defaultListeners.capacityAndFlags = 0x80000000u;
    *(long long*)&s->binding = a;
    *(unsigned int*)&s->masterWeight = 0x3f800000u;
    *(long long*)&s->playbackSpeed = 0x3f800000ll;
    s->underflowCount = 0;
    s->maxCycles = c;
    s->mapper = 0;
    (*(__m128*)&s->easeInCurve.x) = kVec4_0_0_1_1;
    (*(__m128*)&s->easeOutCurve.x) = DAT_141a09ed0;
    if (flag != 0) {
        s->easeStatus = 1;
        *(unsigned int*)&s->weight = 0x3f800000u;
    } else {
        s->easeStatus = 3;
        *(int*)&s->weight = 0;
    }
    *(long long*)&s->cropStartAmountLocalTime = 0;
    *(unsigned int*)&s->easeInvDuration = 0x41200000u;
    *(unsigned int*)&s->easeT = 0x3f800000u;
    return self;
}
