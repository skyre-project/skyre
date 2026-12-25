// name: FixedString_UpdateActorMovement_Init  // src: EXE (constructs the BSFixedString at 14324e9d8 from "UpdateActorMovement")
// sub_1400a7820 -- static-initializer thunk, init(&DAT_obj, desc), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179d3f0(void);
extern "C" char DAT_14324e9d8[];

extern "C" void sub_1400a7820(void) {
  BSFixedString_ctor_b0f90(DAT_14324e9d8, "UpdateActorMovement");
  atexit((void(*)(void))dtor_14179d3f0);
}
