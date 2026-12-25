// name: FixedString_PrecipitationAccum_Init  // src: EXE (constructs the BSFixedString at 1432209e8 from "PrecipitationAccum")
// sub_140097990 -- static-initializer thunk: run init helper with a string-literal descriptor "PrecipitationAccum" on DAT_1432209e8,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793230(void);
extern "C" char DAT_1432209e8[];

extern "C" void sub_140097990(void) {
  BSFixedString_ctor_b0f90(DAT_1432209e8, "PrecipitationAccum");
  atexit(dtor_141793230);
}
