// name: __cxx_global_var_init_BSFixedString  // src: GUESS (confidence: medium) (one-shot call to BSFixedString ctor on a global with a string literal, then atexit dtor registration)
// sub_1400c8830 -- static-initializer thunk: one-shot init helper call(s) on a global, then register the
// global's atexit destructor. -2 EH frame modelled as try/catch(...){throw;} (small leaf thunk).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* src);  // 140eb0f90
extern "C" void dtor_1417af4a0(void);
extern "C" char DAT_14325a160[];
extern "C" const char DAT_141b58020[];

extern "C" void sub_1400c8830(void) {
  try {
    BSFixedString_ctor_b0f90(DAT_14325a160, str_Empty_19);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417af4a0);
}
