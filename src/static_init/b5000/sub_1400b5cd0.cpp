// name: FixedString_SortABC_Init  // src: EXE (constructs the BSFixedString at 143256168 from "SortABC")
// sub_1400b5cd0 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a5860(void);
extern "C" char DAT_143256168[];

extern "C" void sub_1400b5cd0(void) {
  BSFixedString_ctor_b0f90(g_strSortABC_2, "SortABC");
  atexit((void(*)(void))dtor_1417a5860);
}
