// name: FixedString_ITweenerNodeFollowerSetup_Init  // src: EXE (constructs the BSFixedString at 14324fe98 from "ITweenerNodeFollowerSetup")
// sub_1400a98f0 -- static-initializer thunk, init(&DAT_obj, desc), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179e200(void);
extern "C" char DAT_14324fe98[];

extern "C" void sub_1400a98f0(void) {
  BSFixedString_ctor_b0f90(ITweenerNodeFollowerSetup_TypeString, "ITweenerNodeFollowerSetup");
  atexit((void(*)(void))dtor_14179e200);
}
