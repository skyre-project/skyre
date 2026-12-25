// name: getOfficialMasterName  // src: GUESS (confidence: medium) (bounds-checked read of a 4-entry master name table)
// sub_14159a1d0 -- bounds-checked lookup in the 4-entry official-master name table DAT_1420d9760; null when i >= 4.
#include "global_names.h"  // global names
extern "C" const char* DAT_1420d9760[];
extern "C" const char* sub_14159a1d0(unsigned index /* src: GUESS (medium) */) {
    if (index >= 4) return 0;
    return g_pszDawnguardEsm[index];
}
