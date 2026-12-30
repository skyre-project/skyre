// name: hkaSplineCompressedAnimation::hkaSplineCompressedAnimation  // src: EXE (constructor, RTTI: sets the vtable of hkaSplineCompressedAnimation)
#include "types/hkaSplineCompressedAnimation.h"
#include "global_names.h"
extern "C" void hkaAnimation_ctor(void* a1, void* a2, void* a3, void* a4);  // 140c49ca0
extern "C" void hkaSplineCompressedAnimation_initialize(void* self, void* raw, void* trackParams, void* params);  // 140c4f1f0
extern "C" char DAT_141a0bb88[];

// hkaSplineCompressedAnimation ctor: base init, vptr + field defaults, secondary init, returns this.
struct Opaque_140c4ea80_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c4ea80_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c4ea80_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c4ea80(hkaSplineCompressedAnimation* self, Opaque_140c4ea80_a2* rawData /* src: GUESS (medium) */, Opaque_140c4ea80_a3* trackParams, Opaque_140c4ea80_a4* animationParams) {
    hkaSplineCompressedAnimation* p = self;
    hkaAnimation_ctor(self, rawData, trackParams, animationParams);
    *(void**)p = hkaSplineCompressedAnimation_vftable;
    p->blockOffsets.capacityAndFlags = 0x80000000u;
    p->blockOffsets.data = 0;
    p->blockOffsets.size = 0;
    p->floatBlockOffsets.data = 0;
    p->floatBlockOffsets.size = 0;
    p->floatBlockOffsets.capacityAndFlags = 0x80000000u;
    p->transformOffsets.data = 0;
    p->transformOffsets.size = 0;
    p->transformOffsets.capacityAndFlags = 0x80000000u;
    p->floatOffsets.data = 0;
    p->floatOffsets.size = 0;
    p->floatOffsets.capacityAndFlags = 0x80000000u;
    p->data.data = 0;
    p->data.size = 0;
    p->data.capacityAndFlags = 0x80000000u;
    hkaSplineCompressedAnimation_initialize(self, rawData, trackParams, animationParams);
    return self;
}
