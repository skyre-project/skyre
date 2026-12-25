// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 1432209c8 from "Menu")
// sub_140097930 -- static-initializer thunk: run init helper with a data-pointer descriptor on DAT_1432209c8,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793210(void);
extern "C" char DAT_1432209c8[];
extern "C" char DAT_1417f0de4[];

extern "C" void sub_140097930(void) {
  BSFixedString_ctor_b0f90(DAT_1432209c8, str_Menu);
  atexit(dtor_141793210);
}
