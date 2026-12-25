// name: FixedString_Refraction_Init  // src: EXE (constructs the BSFixedString at 143698ea0 from "Refraction")
// sub_140109e90 -- static-initializer thunk (e24b family A, tricks.md #1).
// sub_140eb0f90(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6f40(void);
extern "C" char DAT_143698ea0[];
extern "C" char desc_1417f0dc0[];

extern "C" void sub_140109e90(void) {
  BSFixedString_ctor_b0f90(DAT_143698ea0, desc_1417f0dc0);
  atexit(dtor_1417c6f40);
}
