// name: FixedString_VirtualKeyboardDone_Init  // src: EXE (constructs the BSFixedString at 143256370 from "VirtualKeyboardDone")
// sub_1400b5e60 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a58d0(void);
extern "C" char DAT_143256370[];

extern "C" void sub_1400b5e60(void) {
  BSFixedString_ctor_b0f90(g_strVirtualKeyboardDone, "VirtualKeyboardDone");
  atexit((void(*)(void))dtor_1417a58d0);
}
