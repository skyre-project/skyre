// name: FixedString_LookAtOnGain_Init  // src: EXE (constructs the BSFixedString at 1432584f8 from "LookAtOnGain")
// sub_1400bd770 -- static-initializer thunk: try{ sub_140eb0f90(&DAT_1432584f8, desc) }; atexit(dtor_1417a99b0).
// VA 0x1400bd770, size 49.  Template family m46d-ctor (EH -2 frame via try/catch(...){throw;}).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a99b0(void);
extern "C" char DAT_1432584f8[];

extern "C" void sub_1400bd770(void) {
  try {
    BSFixedString_ctor_b0f90(strLookAtOnGainC, "LookAtOnGain");
  } catch (...) {
    throw;
  }
  atexit((void (*)(void))dtor_1417a99b0);
}
