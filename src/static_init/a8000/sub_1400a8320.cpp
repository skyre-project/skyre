// name: FixedString_IMovementDirectControl_Init  // src: EXE (constructs the BSFixedString at 14324f0b8 from "IMovementDirectControl")
// sub_1400a8320 -- static-initializer thunk, init(&DAT_obj, desc), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179da10(void);
extern "C" char DAT_14324f0b8[];

extern "C" void sub_1400a8320(void) {
  BSFixedString_ctor_b0f90(IMovementDirectControl_TypeString, "IMovementDirectControl");
  atexit((void(*)(void))dtor_14179da10);
}
