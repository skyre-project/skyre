// name: FixedString_FrustumSwMap_Init  // src: EXE (constructs the BSFixedString at 1432208e8 from "FrustumSwMap")
// sub_1400977e0 -- static-initializer thunk: run init helper with a string-literal descriptor "FrustumSwMap" on DAT_1432208e8,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417931a0(void);
extern "C" char DAT_1432208e8[];

extern "C" void sub_1400977e0(void) {
  BSFixedString_ctor_b0f90(DAT_1432208e8, "FrustumSwMap");
  atexit(dtor_1417931a0);
}
