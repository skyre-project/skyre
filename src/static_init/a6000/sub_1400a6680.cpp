// name: FixedString_DrawWorldRootAccum_Init  // src: EXE (constructs the BSFixedString at 143244c70 from "DrawWorldRootAccum")
// sub_1400a6680 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e14b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179cb10(void);
extern "C" char DAT_143244c70[];

extern "C" void sub_1400a6680(void) {
  BSFixedString_ctor_b0f90(DAT_143244c70, "DrawWorldRootAccum");
  atexit((void(*)(void))dtor_14179cb10);
}
