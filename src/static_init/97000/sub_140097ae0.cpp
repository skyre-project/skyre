// name: FixedString_ResolveDepth_Init  // src: EXE (constructs the BSFixedString at 1432209a8 from "ResolveDepth")
// sub_140097ae0 -- static-initializer thunk: run init helper with a string-literal descriptor "ResolveDepth" on DAT_1432209a8,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417932a0(void);
extern "C" char DAT_1432209a8[];

extern "C" void sub_140097ae0(void) {
  BSFixedString_ctor_b0f90(DAT_1432209a8, "ResolveDepth");
  atexit(dtor_1417932a0);
}
