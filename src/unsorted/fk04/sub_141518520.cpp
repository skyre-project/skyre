// name: ToggleFlagBit9IfType6  // src: GUESS (confidence: low) (checks type byte +0x2B == 6, then sets or clears bit 0x200 of dword +0x2C; the owning class is uncle)
// sub_141518520: sets or clears bit 9 of the flags dword at +0x2C when byte +0x2B is 6, returning 1.
#include <stdint.h>

namespace {
// Struct_141518520_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141518520_a1 {
    unsigned char _pad_0[0x2C];
    unsigned int flags;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_141518520_a1) == 0x30, "Struct_141518520_a1 layout");
}

extern "C" int sub_141518520(Struct_141518520_a1* property /* src: GUESS (low) */, bool isEnabled /* src: GUESS (low) */) {
    if ((uint8_t)((char*)property)[0x2B] == 6) {
        uint32_t flags = property->flags;
        if ((bool)((flags >> 9) & 1) != isEnabled) {
            if (isEnabled)
                property->flags = flags | 0x200u;
            else
                property->flags = flags & ~0x200u;
            return 1;
        }
    }
    return 1;
}
