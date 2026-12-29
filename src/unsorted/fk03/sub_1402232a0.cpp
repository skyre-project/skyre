// name: AddWithCarry16  // src: GUESS (confidence: medium) (adds addend to accumulator[0], then carries whole multiples of DAT_142079e98 into accumulator[1])
// sub_1402232a0: add u16 to accumulator[0] and carry over threshold DAT_142079e98 into accumulator[1]
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" uint16_t DAT_142079e98;

extern "C" uint16_t* sub_1402232a0(uint16_t* accumulator /* src: GUESS (medium) */, uint16_t addend /* src: GUESS (medium) */) {
    accumulator[0] += addend;
    while (accumulator[0] > g_AddWithCarry16_short) {
        accumulator[0] -= g_AddWithCarry16_short;
        ++accumulator[1];
    }
    return accumulator;
}
