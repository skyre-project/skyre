// name: FixedString_LootLimit50_Init  // src: EXE (constructs the BSFixedString at 1432561b0 from "LootLimit50")
// sub_1400b5be0 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a5810(void);
extern "C" char DAT_1432561b0[];

extern "C" void sub_1400b5be0(void) {
  BSFixedString_ctor_b0f90(g_strLootLimit50, "LootLimit50");
  atexit((void(*)(void))dtor_1417a5810);
}
