// name: BSParentVelocityModifier::Initialize  // src: LE_MAP (?Initialize@BSParentVelocityModifier@@UAEXPAVNiPSysData@@GPAVNiPoint3@@@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_141001e10: accumulates linear velocity delta and subtracts scaled delta from secondary vector array
#include "types/NiPSysData.h"
#include <stdint.h>

extern "C" void sub_141001e10(const float* a1, NiPSysData* a2, uint16_t a3, float* a4) {
    size_t idx = a3;
    float* v4 = (float*)((uint64_t)a2->particleInfo + (idx << 5));
    v4[0] = v4[0] + a1[18];
    v4[1] = a1[19] + v4[1];
    v4[2] = a1[20] + v4[2];

    float scale = a1[12];
    float dx = scale * a1[18];
    float dy = a1[19] * scale;
    float dz = a1[20] * scale;

    float* out = &a4[idx * 3];
    out[0] = out[0] - dx;
    out[1] = out[1] - dy;
    out[2] = out[2] - dz;
}
