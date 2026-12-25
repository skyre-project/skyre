// name: Unattributed::SetScaleFromInt  // src: GUESS (confidence: low) (a 0x40-byte object gets a double scale from an int read through a pointer; scale 1.0 is the default and other values call a virtual slot 14)
// sub_1415f2e80: reads a 32-bit value through the third argument, stores value * 0.01 as a double at +0xA0,
// and if the result is not 1.0 calls the object's virtual slot 0x70 with the object.
#include "global_names.h"  // global names

namespace {
// Struct_1415f2e80_self: the fields this function uses of the object it is called on; src: SHAPE (a view, class not known)
struct Struct_1415f2e80_self {
    void** vtbl;  // 00
    unsigned char _pad_8[0x98];
    double scale;  // A0  // src: GUESS (confidence: low) (stored as the widened float, read by the caller)
};
static_assert(sizeof(Struct_1415f2e80_self) == 0xA8, "Struct_1415f2e80_self layout");
}

extern "C" float DAT_141b5bdd0;  // src: GUESS (confidence: low) (0.01f, the scale of the stored int)
extern "C" float DAT_141b5be28;  // src: GUESS (confidence: low) (1.0f, the default scale)

// sub_1415f2e80: returns the pointer it read (rax), or whatever the virtual call returns when the scale is not 1.0.
extern "C" void* sub_1415f2e80(Struct_1415f2e80_self* self /* src: GUESS (high) */,
                               void* unused /* src: GUESS (high) (never read) */,
                               unsigned int** value /* src: GUESS (high) */) {
    unsigned int* result = *value;
    // The value is read as 32 bits (zero-extended), then converted as a signed 64-bit integer.
    const float scale = (float)(long long)*result * kFloat_0p01_copy3;
    self->scale = scale;
    if (scale != kFloat_1_copy10)
        return ((void* (*)(Struct_1415f2e80_self*))self->vtbl[0x70 / 8])(self);
    return result;
}
