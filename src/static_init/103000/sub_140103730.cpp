// name: FixedString_ZPrePassAccumReg_Init  // src: EXE (constructs the BSFixedString at 143436098 from "ZPrePassAccumReg")
// sub_140103730 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c3400(void);
extern "C" char DAT_143436098[];
extern "C" char desc_1417f0b20[];

extern "C" void sub_140103730(void) {
  BSFixedString_ctor_b0f90(DAT_143436098, desc_1417f0b20);
  atexit(dtor_1417c3400);
}
