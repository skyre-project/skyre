// name: FixedString_WaitMTRenderStart_Init  // src: EXE (constructs the BSFixedString at 143255ea8 from "WaitMTRenderStart")
// sub_1400b5220 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a5330(void);
extern "C" char DAT_143255ea8[];

extern "C" void sub_1400b5220(void) {
  BSFixedString_ctor_b0f90(DAT_143255ea8, "WaitMTRenderStart");
  atexit((void(*)(void))dtor_1417a5330);
}
