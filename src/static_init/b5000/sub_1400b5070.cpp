// name: FixedString_MainZPrepass_Init  // src: EXE (constructs the BSFixedString at 143255e78 from "MainZPrepass")
// sub_1400b5070 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a52a0(void);
extern "C" char DAT_143255e78[];

extern "C" void sub_1400b5070(void) {
  BSFixedString_ctor_b0f90(DAT_143255e78, "MainZPrepass");
  atexit((void(*)(void))dtor_1417a52a0);
}
