// name: TestBitfieldBit  // src: GUESS (confidence: medium) (indexes byte array by idx>>3, masks bit idx&7, returns boolean)
// sub_14053e9e0: tests bit `idx` in byte bitfield `bits`.
#include <stdint.h>

extern "C" bool sub_14053e9e0(const uint8_t* bits, uint32_t idx) {
    return (bits[(uint64_t)idx >> 3] & (uint8_t)(1 << (idx & 7))) != 0;
}
