// name: BSDiscBootSystemUtility_AtExit  // src: GUESS (confidence: medium) (atexit thunk calling the dtor on the static BSDiscBootSystemUtility global DAT_14369a020)
// atexit destructor thunk: runs sub_14159f600 (vptr reset (dtor) on the static object) on 0x14369a020.
#include "global_names.h"  // global names
extern "C" char DAT_14369a020[];
extern "C" void BSDiscBootSystemUtility_dtor(void* self);  // 14159f600

extern "C" void sub_1417c74b0() {
    BSDiscBootSystemUtility_dtor(g_BSDiscBootSystemUtility);
}
