// name: FixedString_HKStaminaPotion_Init  // src: EXE (constructs the BSFixedString at 1432564e0 from "HKStaminaPotion")
// sub_1400b7750 -- static-initializer thunk: init(&DAT_obj, desc), then atexit(dtor).
// Template family e18b; body identical, only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a6440(void);
extern "C" char DAT_1432564e0[];

extern "C" void sub_1400b7750(void) {
  BSFixedString_ctor_b0f90(g_strHKStaminaPotion, "HKStaminaPotion");
  atexit((void(*)(void))dtor_1417a6440);
}
