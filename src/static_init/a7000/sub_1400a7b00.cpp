// name: FixedString_RunOneActorAnimationUpdate_Init  // src: EXE (constructs the BSFixedString at 14324ea08 from "RunOneActorAnimationUpdate")
// sub_1400a7b00 -- static-initializer thunk, init(&DAT_obj, desc), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179d590(void);
extern "C" char DAT_14324ea08[];

extern "C" void sub_1400a7b00(void) {
  BSFixedString_ctor_b0f90(DAT_14324ea08, "RunOneActorAnimationUpdate");
  atexit((void(*)(void))dtor_14179d590);
}
