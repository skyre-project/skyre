// name: FixedString_conditional_Init  // src: EXE (constructs the BSFixedString at 143259d88 from "conditional")
// sub_1400c69b0 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Retail wraps the call in an EH scope (-2 state frame): modelled as try/catch(...){throw;}.
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" void dtor_1417aeb90(void);
extern "C" char DAT_143259d88[];
extern "C" char DAT_1418368d8[];

extern "C" void sub_1400c69b0(void) {
  try {
    BSFixedString_ctor_b0f90(DAT_143259d88, str_conditional);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417aeb90);
}
