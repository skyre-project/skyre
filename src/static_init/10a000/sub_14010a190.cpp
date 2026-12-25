// name: FixedString_UpdateWaterSystemAccum_Init  // src: EXE (constructs the BSFixedString at 143698ec8 from "UpdateWaterSystemAccum")
// sub_14010a190 -- static-initializer thunk (e24b family A, tricks.md #1).
// sub_140eb0f90(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c7040(void);
extern "C" char DAT_143698ec8[];
extern "C" char desc_1417f0e00[];

extern "C" void sub_14010a190(void) {
  BSFixedString_ctor_b0f90(DAT_143698ec8, desc_1417f0e00);
  atexit(dtor_1417c7040);
}
