// name: EvaluateSineWave  // src: GUESS (confidence: low) (computes sinfscale * constant * f48 * f44, a sinusoid with amplitude and frequency fields)
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_14026cfa0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14026cfa0_base {
    unsigned char _pad_0[0x44];
    float amplitude;                        // 44  src: GUESS (medium)
    float frequency;                        // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_14026cfa0_base) == 0x50, "Struct_14026cfa0_base layout");
}
// sub_14026cfa0: returns sinf(a2 * DAT_1417ed6a0 * this->f48) * this->f44
extern "C" float crt_sinf(float);  // 1415a98ee
extern "C" float DAT_1417ed6a0;

extern "C" float sub_14026cfa0(Struct_14026cfa0_base* self /* src: GUESS (medium) */, float scale /* src: GUESS (low) */) {
    Struct_14026cfa0_base* base = self;  // src: GUESS (medium)
    float angle = scale * kFloat_6p283185;  // src: GUESS (low)
    angle = angle * base->frequency;
    return crt_sinf(angle) * base->amplitude;
}
