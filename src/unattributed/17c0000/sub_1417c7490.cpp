// name: BSSysInfoSystemUtility_AtExit  // src: GUESS (confidence: medium) (atexit destructor for DAT_143699e80, typed BSSysInfoSystemUtility; calls its dtor)
// sub_1417c7490 -- atexit destructor for the static object DAT_143699e80: tail-calls its dtor sub_14159e050(&DAT_143699e80).
#include "global_names.h"  // global names
extern "C" char DAT_143699e80[];
extern "C" void BSSysInfoSystemUtility_ctor_9e050(void*);  // 14159e050
extern "C" void sub_1417c7490() {
    BSSysInfoSystemUtility_ctor_9e050(g_BSSysInfoSystemUtility);
}
