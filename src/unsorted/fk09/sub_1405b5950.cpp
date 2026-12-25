// name: IsFlagStateEight  // src: GUESS (confidence: low) (returns global & 0x8F == 8; no class context, only a bit-field state check)
// sub_1405b5950: checks if the masked low byte of DAT_1432111b8 equals 8.
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1432111b8;

extern "C" bool sub_1405b5950() {
    return (g_ModManagerMenu_Call_int_2 & 0x8F) == 8;
}
