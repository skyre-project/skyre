// name: AtExit_BSFixedString_141741740  // src: GUESS (confidence: high) (exit handler: releases a global BSFixedString)
// sub_141741740 -- atexit destructor for the static object DAT_1421a3da8: tail-calls its dtor sub_140eb1100(&DAT_1421a3da8).
#include "global_names.h"  // global names
extern "C" char DAT_1421a3da8[];
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void sub_141741740() {
    BSFixedString_Release(g_strPArrayOnHand);
}
