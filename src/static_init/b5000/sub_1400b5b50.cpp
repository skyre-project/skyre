// name: FixedString_LootLimit100_Init  // src: EXE (constructs the BSFixedString at 1432561b8 from "LootLimit100")
// sub_1400b5b50 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a57e0(void);
extern "C" char DAT_1432561b8[];

extern "C" void sub_1400b5b50(void) {
  BSFixedString_ctor_b0f90(g_strLootLimit100, "LootLimit100");
  atexit((void(*)(void))dtor_1417a57e0);
}
