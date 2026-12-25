// name: StaticInit_GlobalBSFixedString  // src: GUESS (confidence: medium) (calls BSFixedString ctor on a global from a literal, then registers its atexit dtor)
// sub_1400c8fd0 -- static-initializer thunk: one-shot init helper call(s) on a global, then register the
// global's atexit destructor. -2 EH frame modelled as try/catch(...){throw;} (small leaf thunk).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* src);  // 140eb0f90
extern "C" void dtor_1417afa70(void);
extern "C" char DAT_14325a248[];
extern "C" const char DAT_141b58020[];

extern "C" void sub_1400c8fd0(void) {
  try {
    BSFixedString_ctor_b0f90(DAT_14325a248, str_Empty_19);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417afa70);
}
