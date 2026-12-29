// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 14325a198 from "::State")
// sub_1400c8a30 -- static-initializer thunk: one-shot init helper call(s) on a global, then register the
// global's atexit destructor. -2 EH frame modelled as try/catch(...){throw;} (small leaf thunk).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* src);  // 140eb0f90
extern "C" void dtor_1417af520(void);
extern "C" char DAT_14325a198[];
extern "C" const char DAT_1417f4a70[];

extern "C" void sub_1400c8a30(void) {
  try {
    BSFixedString_ctor_b0f90(DAT_14325a198, str_State);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417af520);
}
