// name: BethesdaNet::ClampedProgress  // src: GUESS (confidence: low) (no name in the packet; reads one float at +0x40 and caps it at a constant near 1.0)
// sub_14130e650: returns the float at +0x40 of the object, or the constant DAT_141b5be28 when that float is above DAT_1417ff7d0 (about 0.99).
#include "global_names.h"  // global names

namespace {
// Struct_14130e650_object: the one field this function reads; src: SHAPE (unk<offset>, class not known)
struct Struct_14130e650_object {
    unsigned char _pad_0[0x40];
    float progress;  // 40  // src: GUESS (confidence: low) (progress value, capped near 1.0); name src: GUESS (low)
};
static_assert(sizeof(Struct_14130e650_object) == 0x44, "Struct_14130e650_object layout");
}

extern "C" float DAT_1417ff7d0;  // src: GUESS (confidence: low) (cap threshold, about 0.99)
extern "C" float DAT_141b5be28;  // src: GUESS (confidence: medium) (the value returned above the cap, 1.0)

extern "C" float sub_14130e650(Struct_14130e650_object* self /* src: GUESS (high) */) {
    const float value = self->progress;
    if (value > kFloat_0p99)
        return kFloat_1_copy10;
    return value;
}
