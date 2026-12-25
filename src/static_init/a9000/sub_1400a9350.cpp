// name: FixedString_IMovementSetWarp_Init  // src: EXE (constructs the BSFixedString at 14324fe60 from "IMovementSetWarp")
// sub_1400a9350 -- static-initializer thunk, init(&DAT_obj, desc), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179df80(void);
extern "C" char DAT_14324fe60[];

extern "C" void sub_1400a9350(void) {
  BSFixedString_ctor_b0f90(IMovementSetWarp_TypeString, "IMovementSetWarp");
  atexit((void(*)(void))dtor_14179df80);
}
