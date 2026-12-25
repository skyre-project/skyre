// name: AtExit_BSFixedString_1421a3dd8  // src: GUESS (confidence: high) (exit handler: releases the global BSFixedString used by RegisterAttachTechniques)
// sub_141741720 -- atexit destructor for the static object DAT_1421a3dd8: tail-calls its dtor sub_140eb1100(&DAT_1421a3dd8).
#include "global_names.h"  // global names
extern "C" char DAT_1421a3dd8[];
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void sub_141741720() {
    BSFixedString_Release(g_strMultiTechnique);
}
