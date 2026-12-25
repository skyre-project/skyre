// name: PackFiveBitSlot  // src: GUESS (confidence: medium) (shifts 5-bit value by 5*index into 16-bit word, clearing old bits via mask)
// sub_140b388b0: packs a 5-bit value (a3) at slot index a2 (5 * a2 bit offset) into 16-bit word a1.
#include <stdint.h>

extern "C" uint16_t sub_140b388b0(uint16_t a1, uint32_t a2, uint16_t a3) {
    uint32_t shift = a2 * 5;
    uint16_t mask = (uint16_t)(0x1Fu << shift);
    return (uint16_t)((a1 & (uint16_t)~mask) | (uint16_t)(a3 << shift));
}
