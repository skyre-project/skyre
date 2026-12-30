// name: GRenderer::SetStereoParams  // src: SCALEFORM_SDK (slot 25 of GRenderer's vtable 141a2cb90 in the GFx 3.3.94 library)
#include "types/GRenderer.h"
#include <math.h>
#include <intrin.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d6e9e0_q: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6e9e0_q {
    unsigned char _pad_0[0x8];
    float widthRaw;                        // 08  src: GUESS (low)
    float aspectRatio;                        // 0C  src: GUESS (medium)
    int eyeSeparation;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d6e9e0_q) == 0x18, "Struct_140d6e9e0_q layout");
}
// sub_140d6e9e0: copy vec4 to a1+0x20; if x==0, set x = a2[2] / sqrt(1 + 1/(a2[3]*a2[3])) * 2.54
extern "C" double crt_sqrt(double);  // 1415a9a9e
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d6e9e0(GRenderer* renderer /* src: GUESS (medium) */, Struct_140d6e9e0_q* stereoParams /* src: GUESS (medium) */) {
    GRenderer* p = renderer;
    Struct_140d6e9e0_q* q = stereoParams;
    _mm_storeu_ps(&p->S3DParams_DisplayWidthCm, _mm_loadu_ps((float*)q));
    p->S3DParams_EyeSeparationCm = q->eyeSeparation;
    if (p->S3DParams_DisplayWidthCm == 0.0f) {
        double widthRaw = q->widthRaw;
        float d = 1.0f / q->aspectRatio;
        d = d / q->aspectRatio;
        d = d + 1.0f;
        double r = crt_sqrt(d);
        double v = widthRaw / r;
        v = v * 2.539999961853027;
        p->S3DParams_DisplayWidthCm = v;
    }
}
