// name: AtExit_BSFixedString_141741730  // src: GUESS (confidence: high) (exit handler: releases a global BSFixedString)
// sub_141741730 -- atexit destructor for the static object DAT_1421a3dc8: tail-calls its dtor sub_140eb1100(&DAT_1421a3dc8).
#include "global_names.h"  // global names
extern "C" char DAT_1421a3dc8[];
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void sub_141741730() {
    BSFixedString_Release(g_strNamedNode);
}
