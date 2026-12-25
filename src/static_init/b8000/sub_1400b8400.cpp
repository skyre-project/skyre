// name: FixedString_MUSSpecialWordOfPower_Init  // src: EXE (constructs the BSFixedString at 143256780 from "MUSSpecialWordOfPower")
// sub_1400b8400 -- static-initializer thunk: init(&DAT_obj, desc), then atexit(dtor).
// Template family e18b; body identical, only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a6a20(void);
extern "C" char DAT_143256780[];

extern "C" void sub_1400b8400(void) {
  BSFixedString_ctor_b0f90(g_strMUSSpecialWordOfPower, "MUSSpecialWordOfPower");
  atexit((void(*)(void))dtor_1417a6a20);
}
