// name: TESAIForm::GetConfidenceLevel  // src: FO4_PDB (order: between 1401de830 and 1401deb30; same size, bytes alike, no other candidate close; FO4 size 29, here 29)
// sub_1401dea10: returns float at +0x8 of DAT_1420781e8[index] for index < 5, else 0.0f
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" float* DAT_1420781e8[];

extern "C" float sub_1401dea10(uint8_t index /* src: GUESS (medium) */) {
    if (index >= 5)
        return 0.0f;
    return g_pSettingT_2[index][2];
}
