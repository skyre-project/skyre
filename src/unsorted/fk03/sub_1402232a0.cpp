// name: AddWithCarry16  // src: GUESS (confidence: medium) (adds a2 to a1[0], then carries whole multiples of DAT_142079e98 into a1[1])
// sub_1402232a0: add u16 to a1[0] and carry over threshold DAT_142079e98 into a1[1]
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" uint16_t DAT_142079e98;

extern "C" uint16_t* sub_1402232a0(uint16_t* a1, uint16_t a2) {
    a1[0] += a2;
    while (a1[0] > g_AddWithCarry16_short) {
        a1[0] -= g_AddWithCarry16_short;
        ++a1[1];
    }
    return a1;
}
