// name: fk03_SelectU16AsFloat  // src: GUESS (confidence: low) (bit 31 of the header word picks between two u16 fields at +0x1A and +0x26, converted to float; owner)
// sub_140e33190: returns float from u16 at +0x1A if bit 31 at +0x0 is set, else from u16 at +0x26
#include <stdint.h>

namespace {
// Struct_140e33190_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e33190_a1 {
    unsigned int flags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x16];
    unsigned short unk1A;  // 1A
    unsigned char _pad_1C[0xA];
    unsigned short unk26;  // 26
};
static_assert(sizeof(Struct_140e33190_a1) == 0x28, "Struct_140e33190_a1 layout");
}

extern "C" float sub_140e33190(const Struct_140e33190_a1* record /* src: GUESS (low) */) {
    if ((uint8_t)((const uint32_t)record->flags >> 31))
        return (float)(const uint16_t)record->unk1A;
    else
        return (float)(const uint16_t)record->unk26;
}
