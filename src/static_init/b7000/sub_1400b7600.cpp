// name: FixedString_HKRitualSpell_Init  // src: EXE (constructs the BSFixedString at 143256578 from "HKRitualSpell")
// sub_1400b7600 -- static-initializer thunk: init(&DAT_obj, desc), then atexit(dtor).
// Template family e18b; body identical, only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a63d0(void);
extern "C" char DAT_143256578[];

extern "C" void sub_1400b7600(void) {
  BSFixedString_ctor_b0f90(g_strHKRitualSpell, "HKRitualSpell");
  atexit((void(*)(void))dtor_1417a63d0);
}
