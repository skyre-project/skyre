// name: GetClampedValue40  // src: GUESS (confidence: low) (only a small getter-like function; the field at +0x40 has no known name)
// sub_1413b41e0: reads a float at +0x40 of its argument and returns it, but returns the constant DAT_141b5be28 when the value is above DAT_1417ff7d0.
#include "global_names.h"  // global names

namespace {
// Struct_1413b41e0_object: the one field this function reads; src: SHAPE (unk<offset>, class not known)
struct Struct_1413b41e0_object {
    unsigned char _pad_0[0x40];
    float progress;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413b41e0_object) == 0x44, "Struct_1413b41e0_object layout");
}

extern "C" float DAT_1417ff7d0;  // upper threshold of the value, src: GUESS (medium) (0.99f)
extern "C" float DAT_141b5be28;  // value returned above the threshold, src: GUESS (medium) (1.0f)

extern "C" float sub_1413b41e0(Struct_1413b41e0_object* object /* src: GUESS (high) */) {
    const float value = object->progress;
    if (value > kFloat_0p99)
        return kFloat_1_copy10;
    return value;
}
