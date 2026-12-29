// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 14325a3a0 from "self")
// sub_1400c9480 -- static-initializer thunk: construct the global at 0x14325a3a0 from the data descriptor at 0x1417f4a78
// via the shared init helper, then register its atexit destructor.
// Retail homes the EH -2 state here (no dtor-bearing local), so the body is wrapped in a
// rethrow-only try block (small leaf thunk) and compiled -EHs.
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417afbd0(void);
extern "C" char DAT_14325a3a0[];
extern "C" char DAT_1417f4a78[];

extern "C" void sub_1400c9480(void) {
  try {
    BSFixedString_ctor_b0f90(DAT_14325a3a0, str_self);
  } catch (...) {
    throw;
  }
  atexit((void (*)(void))dtor_1417afbd0);
}
