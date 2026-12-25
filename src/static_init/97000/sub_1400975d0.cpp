// name: FixedString_DeferredShadows_Init  // src: EXE (constructs the BSFixedString at 1432208f8 from "DeferredShadows")
// sub_1400975d0 -- static-initializer thunk: run init helper with a string-literal descriptor "DeferredShadows" on DAT_1432208f8,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417930f0(void);
extern "C" char DAT_1432208f8[];

extern "C" void sub_1400975d0(void) {
  BSFixedString_ctor_b0f90(DAT_1432208f8, "DeferredShadows");
  atexit(dtor_1417930f0);
}
