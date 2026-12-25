// name: FixedString_InitRenderTarget_Init  // src: EXE (constructs the BSFixedString at 143244b88 from "InitRenderTarget")
// sub_1400a67a0 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e14b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179cb70(void);
extern "C" char DAT_143244b88[];

extern "C" void sub_1400a67a0(void) {
  BSFixedString_ctor_b0f90(DAT_143244b88, "InitRenderTarget");
  atexit((void(*)(void))dtor_14179cb70);
}
