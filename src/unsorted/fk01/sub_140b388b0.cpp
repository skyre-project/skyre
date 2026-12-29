// name: PackFiveBitSlot  // src: GUESS (confidence: medium) (shifts 5-bit value by 5*index into 16-bit word, clearing old bits via mask)
// sub_140b388b0: packs a 5-bit value (fiveBitValue) at slot index slotIndex (5 * slotIndex bit offset) into 16-bit word packedWord.
#include <stdint.h>

extern "C" uint16_t sub_140b388b0(uint16_t packedWord /* src: GUESS (high) */, uint32_t slotIndex /* src: GUESS (high) */, uint16_t fiveBitValue /* src: GUESS (high) */) {
    uint32_t shift = slotIndex * 5;
    uint16_t mask = (uint16_t)(0x1Fu << shift);
    return (uint16_t)((packedWord & (uint16_t)~mask) | (uint16_t)(fiveBitValue << shift));
}
