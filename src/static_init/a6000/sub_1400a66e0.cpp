// name: FixedString_FadeNodeCulling_Init  // src: EXE (constructs the BSFixedString at 143244b38 from "FadeNodeCulling")
// sub_1400a66e0 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e14b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179cb30(void);
extern "C" char DAT_143244b38[];

extern "C" void sub_1400a66e0(void) {
  BSFixedString_ctor_b0f90(DAT_143244b38, "FadeNodeCulling");
  atexit((void(*)(void))dtor_14179cb30);
}
