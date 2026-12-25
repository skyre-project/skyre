// name: hkaDefaultAnimationControl::getExtractedMotionDeltaReferenceFrame  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x7 of hkaAnimationControl; Havok's name for it; CommonLib: GetExtractedMotionDeltaReferenceFrame)
// sub_140bf6670: forwards this+0xa0 to sub_140bfd850 into a 48-byte block, then copies it out or hands it to sub_140bedfc0 when this->[0xb8] is set.
#include "types/hkaAnimationControl.h"
#include "types/hkaDefaultAnimationControlMapperData.h"
#include "types/hkaDefaultAnimationControl.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

extern "C" void hkaAnimationControl_getExtractedMotionDeltaReferenceFrameInternal(hkaAnimationControl* a, float deltaTime, void* c, float d, float e);  // 140bfd850
extern "C" void sub_140bedfc0(char* a, char* b, char* c);

// deltaTime arrives in xmm1 and passes through; the trailing floats are this+0x9c (xmm3) and this+0xa0 (stack)
extern "C" __int64 sub_140bf6670(hkaDefaultAnimationControl* self, float deltaTime, char* motionOut /* src: GUESS (medium) */) {
    __m128 deltaMotionOut[3];
    hkaDefaultAnimationControlMapperData* mapper;
    hkaAnimationControl_getExtractedMotionDeltaReferenceFrameInternal((hkaAnimationControl*)self, deltaTime, (void*)deltaMotionOut, self->cropStartAmountLocalTime, self->cropEndAmountLocalTime);
    mapper = self->mapper;
    if (mapper) {
        sub_140bedfc0((char*)mapper->mapper, (char*)deltaMotionOut, motionOut);
        return 0;
    }
    {
        __m128* out = (__m128*)motionOut;
        __m128 t1 = deltaMotionOut[1];
        out[0] = deltaMotionOut[0];
        out[2] = deltaMotionOut[2];
        out[1] = t1;
    }
    return 0;
}
