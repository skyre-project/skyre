// name: FixedString_UpdateWaterSystem_Init  // src: EXE (constructs the BSFixedString at 143436140 from "UpdateWaterSystem")
// sub_1401035e0 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c3390(void);
extern "C" char DAT_143436140[];
extern "C" char desc_1417f0ca8[];

extern "C" void sub_1401035e0(void) {
  BSFixedString_ctor_b0f90(DAT_143436140, desc_1417f0ca8);
  atexit(dtor_1417c3390);
}
