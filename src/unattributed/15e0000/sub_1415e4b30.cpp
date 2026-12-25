// name: SetInitializedFlag  // src: GUESS (confidence: low) (calls an unnamed helper, then sets global flag DAT_14369aca2 to 1; no class context)
// sub_1415e4b30: calls sub_140129f50, then sets the flag byte at DAT_14369aca2 to 1.
#include "global_names.h"  // global names
extern "C" void TESFileContainer_KillAll(void);  // 140129f50
extern "C" char DAT_14369aca2[];

extern "C" void sub_1415e4b30(void) {
    TESFileContainer_KillAll();
    g_InitGlobalTables_flag[0] = 1;
}
