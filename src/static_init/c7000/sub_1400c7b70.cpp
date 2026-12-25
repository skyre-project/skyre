// name: StaticInit_BSFixedString_c7000  // src: GUESS (confidence: medium) (constructs a global from a string literal via BSFixedString ctor, then registers atexit dtor)
// sub_1400c7b70 -- static-initializer thunk: one-shot init helper call(s) on a global, then register the
// global's atexit destructor. -2 EH frame modelled as try/catch(...){throw;} (small leaf thunk).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* src);  // 140eb0f90
extern "C" void dtor_1417af170(void);
extern "C" char DAT_143259fc8[];
extern "C" const char DAT_141b58020[];

extern "C" void sub_1400c7b70(void) {
  try {
    BSFixedString_ctor_b0f90(DAT_143259fc8, str_Empty_19);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417af170);
}
