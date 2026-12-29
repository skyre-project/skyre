// name: FixedString_Swap_Init  // src: EXE (constructs the BSFixedString at 1432209b8 from "Swap")
// sub_140097c30 -- static-initializer thunk: run init helper with a data-pointer descriptor on DAT_1432209b8,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793310(void);
extern "C" char DAT_1432209b8[];
extern "C" char DAT_1417f0dcc[];

extern "C" void sub_140097c30(void) {
  BSFixedString_ctor_b0f90(DAT_1432209b8, str_Swap);
  atexit(dtor_141793310);
}
