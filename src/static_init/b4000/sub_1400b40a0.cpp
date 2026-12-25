// name: FixedString_SortWeight_Init  // src: EXE (constructs the BSFixedString at 143255bb0 from "SortWeight")
// sub_1400b40a0 -- static-initializer thunk, init(&DAT_obj, desc), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a4990(void);
extern "C" char DAT_143255bb0[];

extern "C" void sub_1400b40a0(void) {
  BSFixedString_ctor_b0f90(g_strSortWeight, "SortWeight");
  atexit((void(*)(void))dtor_1417a4990);
}
