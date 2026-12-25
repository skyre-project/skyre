// name: FixedString_UDImageSpace_Init  // src: EXE (constructs the BSFixedString at 1432208b8 from "UDImageSpace")
// sub_140097c60 -- static-initializer thunk: run init helper with a string-literal descriptor "UDImageSpace" on DAT_1432208b8,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793320(void);
extern "C" char DAT_1432208b8[];

extern "C" void sub_140097c60(void) {
  BSFixedString_ctor_b0f90(DAT_1432208b8, "UDImageSpace");
  atexit(dtor_141793320);
}
