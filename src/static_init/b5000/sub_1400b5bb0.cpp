// name: FixedString_LootLimit25_Init  // src: EXE (constructs the BSFixedString at 1432561a8 from "LootLimit25")
// sub_1400b5bb0 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a5800(void);
extern "C" char DAT_1432561a8[];

extern "C" void sub_1400b5bb0(void) {
  BSFixedString_ctor_b0f90(g_strLootLimit25, "LootLimit25");
  atexit((void(*)(void))dtor_1417a5800);
}
