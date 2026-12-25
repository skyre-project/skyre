// name: FixedString_HKMagickaPotion_Init  // src: EXE (constructs the BSFixedString at 1432564d8 from "HKMagickaPotion")
// sub_1400b7510 -- static-initializer thunk: init(&DAT_obj, desc), then atexit(dtor).
// Template family e18b; body identical, only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a6380(void);
extern "C" char DAT_1432564d8[];

extern "C" void sub_1400b7510(void) {
  BSFixedString_ctor_b0f90(g_strHKMagickaPotion, "HKMagickaPotion");
  atexit((void(*)(void))dtor_1417a6380);
}
