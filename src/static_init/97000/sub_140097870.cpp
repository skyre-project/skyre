// name: FixedString_InvalidateAccum_Init  // src: EXE (constructs the BSFixedString at 1432208d8 from "InvalidateAccum")
// sub_140097870 -- static-initializer thunk: run init helper with a string-literal descriptor "InvalidateAccum" on DAT_1432208d8,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417931d0(void);
extern "C" char DAT_1432208d8[];

extern "C" void sub_140097870(void) {
  BSFixedString_ctor_b0f90(DAT_1432208d8, "InvalidateAccum");
  atexit(dtor_1417931d0);
}
