// name: StaticInit_BSFixedString_14325a440  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty; no other use in our code)
// sub_1400c9740 -- static-initializer thunk: construct the global at 0x14325a440 from the data descriptor at 0x141b58020
// via the shared init helper, then register its atexit destructor.
// Retail homes the EH -2 state here (no dtor-bearing local), so the body is wrapped in a
// rethrow-only try block (small leaf thunk) and compiled -EHs.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417afc80(void);
extern "C" char DAT_14325a440[];
extern "C" char DAT_141b58020[];

extern "C" void sub_1400c9740(void) {
  try {
    BSFixedString_ctor_b0f90(DAT_14325a440, str_Empty_19);
  } catch (...) {
    throw;
  }
  atexit((void (*)(void))dtor_1417afc80);
}
