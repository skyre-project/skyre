// name: FixedString_SortValue_Init  // src: EXE (constructs the BSFixedString at 143256178 from "SortValue")
// sub_1400b5d00 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a5870(void);
extern "C" char DAT_143256178[];

extern "C" void sub_1400b5d00(void) {
  BSFixedString_ctor_b0f90(g_strSortValue_2, "SortValue");
  atexit((void(*)(void))dtor_1417a5870);
}
