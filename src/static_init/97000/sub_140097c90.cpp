// name: FixedString_UpdateOffscreenBuffersDirAccum_Init  // src: EXE (constructs the BSFixedString at 1432209f0 from "UpdateOffscreenBuffersDirAccum")
// sub_140097c90 -- static-initializer thunk: run init helper with a string-literal descriptor "UpdateOffscreenBuffersDirAccum" on DAT_1432209f0,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793330(void);
extern "C" char DAT_1432209f0[];

extern "C" void sub_140097c90(void) {
  BSFixedString_ctor_b0f90(DAT_1432209f0, "UpdateOffscreenBuffersDirAccum");
  atexit(dtor_141793330);
}
