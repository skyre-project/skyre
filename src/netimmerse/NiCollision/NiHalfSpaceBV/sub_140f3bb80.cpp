// name: NiHalfSpaceBV::NiHalfSpaceBV  // src: FO4_PDB (??0NiHalfSpaceBV@@QEAA@AEBVNiPoint3@@0@Z, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 12.3)
// NiHalfSpaceBV ctor: sets vtable, center from a2, normalized plane from a3 (d = dot/len).
#include <intrin.h>
#include "types/NiHalfSpaceBV.h"
#include "global_names.h"  // global names

extern "C" void* NiPlane_ctor_f7430(void*);  // 140ef7430
extern "C" char DAT_141a51048[];
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;

namespace {
struct Tmp24 {
    char d[24];
    Tmp24() { NiPlane_ctor_f7430(this); }
};
}

extern "C" NiHalfSpaceBV* sub_140f3bb80(NiHalfSpaceBV* self /* src: GUESS (high) */, float* center /* src: GUESS (high) */, float* normal /* src: GUESS (high) */) {
    *(void**)self = NiHalfSpaceBV_vftable;
    NiPlane_ctor_f7430(&self->planeNormal.x);
    *(long long*)&self->centerX = 0;
    self->centerZ = 0;
    *(float*)&self->centerX = center[0];
    *(float*)&self->centerY = center[1];
    *(float*)&self->centerZ = center[2];
    Tmp24 t;  // src: GUESS (low) (stack temporary with ctor side effect)
    float nx = normal[0];  // src: GUESS (high)
    float ny = normal[1];  // src: GUESS (high)
    float nz = normal[2];  // src: GUESS (high)
    float dot = (float)((float)(normal[0] * center[0]) + (float)(normal[1] * center[1])) + (float)(normal[2] * center[2]);  // src: GUESS (high)
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((float)((float)(ny * ny) + (float)(nx * nx)) + (float)(nz * nz))));  // src: GUESS (high)
    float normX, normY, normZ;  // src: GUESS (medium)
    if (len <= kFloat_1em6_copy2) {
        len = 0.0f;
        normX = 0.0f;
        normY = 0.0f;
        normZ = 0.0f;
    } else {
        normX = (kFloat_1_copy10 / len) * nx;
        normY = (kFloat_1_copy10 / len) * ny;
        normZ = (kFloat_1_copy10 / len) * nz;
    }
    self->planeNormal.x = normX;
    self->planeNormal.y = normY;
    self->planeNormal.z = normZ;
    self->planeConstant = dot / len;
    return self;
}
