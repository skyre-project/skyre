// name: FixedString_AccumLight_Init  // src: EXE (constructs the BSFixedString at 1432208f0 from "AccumLight")
// sub_1400974b0 -- static-initializer thunk: run init helper with a string-literal descriptor "AccumLight" on DAT_1432208f0,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793090(void);
extern "C" char DAT_1432208f0[];

extern "C" void sub_1400974b0(void) {
  BSFixedString_ctor_b0f90(DAT_1432208f0, "AccumLight");
  atexit(dtor_141793090);
}
