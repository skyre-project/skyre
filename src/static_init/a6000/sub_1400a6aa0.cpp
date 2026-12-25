// name: FixedString_SceneAccum_Init  // src: EXE (constructs the BSFixedString at 143244b70 from "SceneAccum")
// sub_1400a6aa0 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e14b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179cc70(void);
extern "C" char DAT_143244b70[];

extern "C" void sub_1400a6aa0(void) {
  BSFixedString_ctor_b0f90(DAT_143244b70, "SceneAccum");
  atexit((void(*)(void))dtor_14179cc70);
}
