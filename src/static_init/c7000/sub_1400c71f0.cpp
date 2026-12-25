// name: StaticInit_BSFixedString_Global  // src: GUESS (confidence: medium) (calls BSFixedString ctor8 on a global, then registers its atexit destructor)
// sub_1400c71f0 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Retail wraps the call in an EH scope (-2 state frame): modelled as try/catch(...){throw;}.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" void dtor_1417aee70(void);
extern "C" char DAT_143259ea8[];
extern "C" char DAT_141b58020[];

extern "C" void sub_1400c71f0(void) {
  try {
    BSFixedString_ctor_b0f90(DAT_143259ea8, str_Empty_19);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417aee70);
}
