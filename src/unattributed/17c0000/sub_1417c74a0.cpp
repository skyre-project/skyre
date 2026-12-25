// name: BSCacheDriveSystemUtility_AtExit  // src: GUESS (confidence: medium) (atexit stub calling the destructor of the static global DAT_143699ff0, typed BSCacheDriveSystemUtility)
// sub_1417c74a0 -- atexit destructor for the static object DAT_143699ff0: tail-calls its dtor sub_14159ee80(&DAT_143699ff0).
#include "global_names.h"  // global names
extern "C" char DAT_143699ff0[];
extern "C" void BSCacheDriveSystemUtility_dtor(void*);  // 14159ee80
extern "C" void sub_1417c74a0() {
    BSCacheDriveSystemUtility_dtor(g_BSCacheDriveSystemUtility);
}
