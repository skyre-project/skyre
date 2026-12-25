// name: InitGlobalBSFixedString  // src: GUESS (confidence: medium) (calls BSFixedString ctor8 on a global with a descriptor, then registers atexit dtor; static-init thu)
// sub_1400c6e50 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Retail wraps the call in an EH scope (-2 state frame): modelled as try/catch(...){throw;}.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" void dtor_1417aed40(void);
extern "C" char DAT_143259e10[];
extern "C" char DAT_141b58020[];

extern "C" void sub_1400c6e50(void) {
  try {
    BSFixedString_ctor_b0f90(DAT_143259e10, str_Empty_19);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417aed40);
}
