// name: unattributed_sub_14108e460  // src: GUESS (confidence: low) (wraps a float into a 0..7 index stored at +0x140)
#include "global_names.h"  // global names

namespace {
// Struct_14108e460_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108e460_self {
    unsigned char _pad_0[0x140];
    unsigned int index;  // 140  src: GUESS (low)
    unsigned char _pad_144[0x4];
};
static_assert(sizeof(Struct_14108e460_self) == 0x148, "Struct_14108e460_self layout");
}
extern "C" float crt_fmodf(float, float);  // 1415a988e
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_1418bddf8;
extern "C" float DAT_141a856b8;

extern "C" void sub_14108e460(Struct_14108e460_self* self /* src: GUESS (medium) */, float angle /* src: GUESS (medium) */) {
    // Wrap the input into a periodic range before scaling.
    float wrapped = angle;  // src: GUESS (medium)
    if (angle <= kFloat_6p283185) {
        if (angle < 0.0f)
            wrapped = crt_fmodf(angle, kFloat_6p283185) + kFloat_6p283185;
    } else {
        wrapped = crt_fmodf(angle, kFloat_6p283185);
    }
    // Scale to a bucket index; out-of-range values fall back to 0.
    unsigned int index = (unsigned int)(int)((wrapped + kFloat_0p3926991) * kFloat_1p273239);  // src: GUESS (medium)
    if (index > 7)
        index = 0;
    self->index = index;
}
