// name: FixedString_UpdateWaterSystem_Init  // src: EXE (constructs the BSFixedString at 143698e20 from "UpdateWaterSystem")
// sub_14010a1c0 -- static-initializer thunk (e24b family A, tricks.md #1).
// sub_140eb0f90(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c7050(void);
extern "C" char DAT_143698e20[];
extern "C" char desc_1417f0ca8[];

extern "C" void sub_14010a1c0(void) {
  BSFixedString_ctor_b0f90(DAT_143698e20, desc_1417f0ca8);
  atexit(dtor_1417c7050);
}
