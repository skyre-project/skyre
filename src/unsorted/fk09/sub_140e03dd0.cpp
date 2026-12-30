// name: HashFourByteKey  // src: GUESS (confidence: low) (4-byte polynomial hash with multiplier 0x1003F and a fixed seed constant; no class context)
// sub_140e03dd0: 4-byte polynomial hash (multiplier 0x1003F) with constant offset
#include <stdint.h>

namespace {
// Struct_140e03dd0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e03dd0_a2 {
    unsigned char firstByte;                // 00  src: GUESS (medium)
    unsigned char secondByte;                // 01  src: GUESS (medium)
    unsigned char thirdByte;                // 02  src: GUESS (medium)
    unsigned char unk03;                // 03
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140e03dd0_a2) == 0x8, "Struct_140e03dd0_a2 layout");
}

extern "C" uint64_t sub_140e03dd0(void* a1, const Struct_140e03dd0_a2* key /* src: GUESS (medium) */) {
    (void)a1;
    uint64_t h = (uint64_t)(const uint8_t)key->unk03 * 0x1003FULL + (const uint8_t)key->thirdByte;
    h = h * 0x1003FULL + (const uint8_t)key->secondByte;
    return h * 0x1003FULL + 0xB8908FFCB768F005ULL + (const uint8_t)key->firstByte;
}
