// name: AtExit_BSFixedString_1417b3e00  // src: GUESS (confidence: high) (exit handler: releases a global BSFixedString)
// sub_1417b3e00 -- atexit destructor for the static object at DAT_143337720: tail-calls its dtor sub_140eb1100.
#include "global_names.h"  // global names
extern "C" char DAT_143337720[];
extern "C" void BSFixedString_Release(void* self);  // 140eb1100

extern "C" void sub_1417b3e00() {
    BSFixedString_Release(g_strCharacterBumper);
}
