// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1432113f8 from "Frame Duration")
// sub_140092260 -- static-initializer thunk: run init helper with a string-literal descriptor "Frame Duration" on DAT_1432113f8,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141791cf0(void);
extern "C" char DAT_1432113f8[];

extern "C" void sub_140092260(void) {
  BSFixedString_ctor_b0f90(g_FixedString_Frame_Duration_Init_92260_BSFixedString, "Frame Duration");
  atexit(dtor_141791cf0);
}
