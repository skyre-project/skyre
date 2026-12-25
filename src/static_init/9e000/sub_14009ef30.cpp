// name: FixedString_UpdateWaterSystemAccum_Init  // src: EXE (constructs the BSFixedString at 143230700 from "UpdateWaterSystemAccum")
// sub_14009ef30 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "UpdateWaterSystemAccum".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141797270(void);
extern "C" char DAT_143230700[];

extern "C" void sub_14009ef30(void) {
  BSFixedString_ctor_b0f90(DAT_143230700, "UpdateWaterSystemAccum");
  atexit((void(*)(void))dtor_141797270);
}
