// name: __cxx_global_var_init_BSFixedString  // src: GUESS (confidence: low) (runs BSFixedString ctor on a global from a literal, then registers atexit dtor)
// sub_1400c80f0 -- static-initializer thunk: one-shot init helper call(s) on a global, then register the
// global's atexit destructor. -2 EH frame modelled as try/catch(...){throw;} (small leaf thunk).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* src);  // 140eb0f90
extern "C" void dtor_1417af2d0(void);
extern "C" char DAT_14325a078[];
extern "C" const char DAT_141b58020[];

extern "C" void sub_1400c80f0(void) {
  try {
    BSFixedString_ctor_b0f90(DAT_14325a078, str_Empty_19);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417af2d0);
}
