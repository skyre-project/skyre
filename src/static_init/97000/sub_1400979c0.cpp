// name: FixedString_Refraction_Init  // src: EXE (constructs the BSFixedString at 1432209b0 from "Refraction")
// sub_1400979c0 -- static-initializer thunk: run init helper with a string-literal descriptor "Refraction" on DAT_1432209b0,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793240(void);
extern "C" char DAT_1432209b0[];

extern "C" void sub_1400979c0(void) {
  BSFixedString_ctor_b0f90(DAT_1432209b0, "Refraction");
  atexit(dtor_141793240);
}
