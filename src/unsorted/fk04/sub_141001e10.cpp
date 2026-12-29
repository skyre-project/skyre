// name: BSParentVelocityModifier::Initialize  // src: LE_MAP (?Initialize@BSParentVelocityModifier@@UAEXPAVNiPSysData@@GPAVNiPoint3@@@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141001e10: accumulates linear velocity delta and subtracts scaled delta from secondary vector array
#include "types/NiPSysData.h"
#include <stdint.h>

extern "C" void sub_141001e10(const float* source /* src: GUESS (medium) */, NiPSysData* system /* src: GUESS (medium) */, uint16_t index /* src: GUESS (medium) */, float* output /* src: GUESS (medium) */) {
    size_t idx = index;
    float* entry = (float*)((uint64_t)system->particleInfo + (idx << 5));
    entry[0] = entry[0] + source[18];
    entry[1] = source[19] + entry[1];
    entry[2] = source[20] + entry[2];

    float scale = source[12];
    float dx = scale * source[18];
    float dy = source[19] * scale;
    float dz = source[20] * scale;

    float* out = &output[idx * 3];
    out[0] = out[0] - dx;
    out[1] = out[1] - dy;
    out[2] = out[2] - dz;
}
