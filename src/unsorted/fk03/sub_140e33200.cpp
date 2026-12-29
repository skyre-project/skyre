// name: Scaleform::Render::Text::LineBuffer::Line::GetHeight  // src: COMMUNITY (CrashLogger; the code agrees: returns line height field; caller subtracts baseline for descent)
// sub_140e33200: returns 16-bit value at +0x16 if bit 31 of +0x0 is set, else 32-bit value at +0x18.
#include <stdint.h>

namespace {
// Struct_140e33200_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e33200_a1 {
    unsigned char _pad_0[0x16];
    unsigned short unk16;               // 16
    unsigned int unk18;                 // 18
};
static_assert(sizeof(Struct_140e33200_a1) == 0x1C, "Struct_140e33200_a1 layout");
}

extern "C" uint32_t sub_140e33200(const Struct_140e33200_a1* record /* src: GUESS (low) */) {
    if ((uint8_t)(*(const uint32_t*)record >> 31))
        return record->unk16;
    return record->unk18;
}
