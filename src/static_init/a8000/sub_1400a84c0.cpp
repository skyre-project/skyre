// name: FixedString_Set_Player_Controls_Init  // src: EXE (constructs the BSFixedString at 14324fd88 from "Set Player Controls")
// sub_1400a84c0 -- static-initializer thunk, init(&DAT_obj, desc), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179daa0(void);
extern "C" char DAT_14324fd88[];

extern "C" void sub_1400a84c0(void) {
  BSFixedString_ctor_b0f90(IMovementSetPlayerControls_TypeString, "Set Player Controls");
  atexit((void(*)(void))dtor_14179daa0);
}
