// name: FixedString_AccumLight_Init  // src: EXE (constructs the BSFixedString at 143230618 from "AccumLight")
// sub_14009e720 -- static-initializer thunk: run init helper with a string-literal descriptor "AccumLight" on DAT_143230618,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141796fc0(void);
extern "C" char DAT_143230618[];

extern "C" void sub_14009e720(void) {
  BSFixedString_ctor_b0f90(DAT_143230618, "AccumLight");
  atexit(dtor_141796fc0);
}
