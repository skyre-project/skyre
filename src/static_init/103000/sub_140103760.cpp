// name: FixedString_ZPrePassAccumSort_Init  // src: EXE (constructs the BSFixedString at 1434360a0 from "ZPrePassAccumSort")
// sub_140103760 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c3410(void);
extern "C" char DAT_1434360a0[];
extern "C" char desc_1417f0b38[];

extern "C" void sub_140103760(void) {
  BSFixedString_ctor_b0f90(DAT_1434360a0, desc_1417f0b38);
  atexit(dtor_1417c3410);
}
