// name: TESObjectREFR::GetScaledHavokVelocity  // src: GUESS (confidence: medium) (reads a vector at self+0x10 +0x230 or a zero default, scales by a constant, writes out; helper of Ge)
// sub_1402fa050: reads a 3-float vector from *(self+0x10)+0x230 (or DAT_1419ba670) and writes it scaled by DAT_1417f423c into out.
#include "types/bhkRefObject.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402fa050_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402fa050_p {
    unsigned char _pad_0[0x230];
    float linearVelocity;  // 230  src: GUESS (low)
};
static_assert(sizeof(Struct_1402fa050_p) == 0x234, "Struct_1402fa050_p layout");
}

extern "C" float DAT_1417f423c;
extern "C" float DAT_1419ba670[4];

extern "C" void sub_1402fa050(bhkRefObject* self, float* out) {
    Struct_1402fa050_p* p = (Struct_1402fa050_p*)self->referencedObject;
    float* src = p ? (float*)&p->linearVelocity : kVec4_Zero_copy2;
    float scale = kFloat_69p99125;
    out[0] = src[0] * scale;
    out[1] = src[1] * scale;
    out[2] = src[2] * scale;
}
