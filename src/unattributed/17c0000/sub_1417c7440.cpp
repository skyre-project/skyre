// name: BSWin32SaveDataSystemUtility_AtExit  // src: GUESS (confidence: medium) (atexit destructor for DAT_143699c20, which is typed BSWin32SaveDataSystemUtility; tail-calls its dtor)
// sub_1417c7440 -- atexit destructor for the static object DAT_143699c20: tail-calls its dtor sub_14159c280(&DAT_143699c20).
#include "global_names.h"  // global names
extern "C" char DAT_143699c20[];
extern "C" void BSWin32SaveDataSystemUtility_dtor_9c280(void*);  // 14159c280
extern "C" void sub_1417c7440() {
    BSWin32SaveDataSystemUtility_dtor_9c280(g_BSWin32SaveDataSystemUtility);
}
