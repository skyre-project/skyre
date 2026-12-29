// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 14325a388 from "self")
// sub_1400c93c0 -- static-initializer thunk: construct the global at 0x14325a388 from the data descriptor at 0x1417f4a78
// via the shared init helper, then register its atexit destructor.
// Retail homes the EH -2 state here (no dtor-bearing local), so the body is wrapped in a
// rethrow-only try block (small leaf thunk) and compiled -EHs.
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417afba0(void);
extern "C" char DAT_14325a388[];
extern "C" char DAT_1417f4a78[];

extern "C" void sub_1400c93c0(void) {
  try {
    BSFixedString_ctor_b0f90(DAT_14325a388, str_self);
  } catch (...) {
    throw;
  }
  atexit((void (*)(void))dtor_1417afba0);
}
