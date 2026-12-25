// name: BSWin32GameDataSystemUtility_AtExit  // src: GUESS (confidence: high) (atexit stub tail-calling destructor of DAT_1436994f0, typed BSWin32GameDataSystemUtility)
// sub_1417c7350 -- atexit destructor for the static object DAT_1436994f0: tail-calls its dtor sub_14159f070(&DAT_1436994f0).
#include "global_names.h"  // global names
extern "C" char DAT_1436994f0[];
extern "C" void BSWin32GameDataSystemUtility_dtor_9f070(void*);  // 14159f070
extern "C" void sub_1417c7350() {
    BSWin32GameDataSystemUtility_dtor_9f070(g_BSWin32GameDataSystemUtility);
}
