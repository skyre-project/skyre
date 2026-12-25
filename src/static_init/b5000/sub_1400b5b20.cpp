// name: FixedString_LootLimit0_Init  // src: EXE (constructs the BSFixedString at 143256190 from "LootLimit0")
// sub_1400b5b20 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a57d0(void);
extern "C" char DAT_143256190[];

extern "C" void sub_1400b5b20(void) {
  BSFixedString_ctor_b0f90(g_strLootLimit0, "LootLimit0");
  atexit((void(*)(void))dtor_1417a57d0);
}
