// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143259d30 from "::State")
// sub_1400c6730 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Retail wraps the call in an EH scope (-2 state frame): modelled as try/catch(...){throw;}.
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" void dtor_1417aeae0(void);
extern "C" char DAT_143259d30[];
extern "C" char DAT_1417f4a70[];

extern "C" void sub_1400c6730(void) {
  try {
    BSFixedString_ctor_b0f90(DAT_143259d30, str_State);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417aeae0);
}
