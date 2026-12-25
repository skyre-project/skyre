// name: FixedString_SortValue_Init  // src: EXE (constructs the BSFixedString at 143255bb8 from "SortValue")
// sub_1400b4070 -- static-initializer thunk, init(&DAT_obj, desc), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a4980(void);
extern "C" char DAT_143255bb8[];

extern "C" void sub_1400b4070(void) {
  BSFixedString_ctor_b0f90(g_strSortValue, "SortValue");
  atexit((void(*)(void))dtor_1417a4980);
}
