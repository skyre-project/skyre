// name: FixedString_Swap_Init  // src: EXE (constructs the BSFixedString at 1432425c0 from "Swap")
// sub_14009fc70 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. data-pointer descriptor DAT_1417f0dcc.
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" void dtor_141797810(void);
extern "C" char DAT_1432425c0[];
extern "C" char DAT_1417f0dcc[];

extern "C" void sub_14009fc70(void) {
  BSFixedString_ctor_b0f90(DAT_1432425c0, str_Swap);
  atexit((void(*)(void))dtor_141797810);
}
