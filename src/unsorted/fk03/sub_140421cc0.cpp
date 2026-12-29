// name: GetDifficultyMultiplier  // src: COMMUNITY (CrashLogger; the code agrees: returns damage multiplier indexed by difficulty and player flag)
// sub_140421cc0: lookup float at +0x8 from table 0x1420aa6c8 or 0x1420aa6f8 when type == 0x18
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" float* DAT_1420aa6c8[];
extern "C" float* DAT_1420aa6f8[];

extern "C" float sub_140421cc0(int index /* src: GUESS (low) */, int weaponType /* src: GUESS (medium) */, bool isPower /* src: GUESS (medium) */) {
    if (weaponType != 0x18)
        return 1.0f;
    if (isPower)
        return g_GetDamageTypeMultiplier_data[index][2];
    return g_GetDamageTypeMultiplier_data_2[index][2];
}
