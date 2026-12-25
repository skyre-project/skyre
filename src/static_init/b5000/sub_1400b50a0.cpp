// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 143255fd0 from "Menu")
// sub_1400b50a0 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a52b0(void);
extern "C" char DAT_143255fd0[];
extern "C" char DAT_1417f0de4[];

extern "C" void sub_1400b50a0(void) {
  BSFixedString_ctor_b0f90(DAT_143255fd0, str_Menu);
  atexit((void(*)(void))dtor_1417a52b0);
}
