// name: AtExit_BSFixedString_1421a3db8  // src: GUESS (confidence: high) (exit handler: releases the global BSFixedString used by RegisterAttachTechniques)
// atexit destructor thunk: runs sub_140eb1100 (BSFixedString dtor on the static string) on 0x1421a3db8.
#include "global_names.h"  // global names
extern "C" char DAT_1421a3db8[];
extern "C" void BSFixedString_Release(void* self);  // 140eb1100

extern "C" void sub_141741710() {
    BSFixedString_Release(g_strHavokGeometry);
}
