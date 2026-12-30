// name: GFxCharacter_IsCachedPointTest  // src: GUESS (confidence: low) (whether a point equals the one kept with the last hit test)
// Checks flag bits 0xC at +0x96 and compares two floats against +0x8C and +0x90.
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d313e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d313e0_self {
    unsigned char _pad_0[0x8C];
    float lastMouseX;                        // 8C  src: GUESS (low)
    float lastMouseY;                        // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_140d313e0_self) == 0x94, "Struct_140d313e0_self layout");
}

extern "C" bool sub_140d313e0(const Struct_140d313e0_self* self, float x, float y) {
    if ((((const char*)self)[0x96] & 0x0C) != 0 && x == self->lastMouseX && y == self->lastMouseY)
        return true;
    return false;
}
