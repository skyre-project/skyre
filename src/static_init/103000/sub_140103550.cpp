// name: FixedString_UDImageSpace_Init  // src: EXE (constructs the BSFixedString at 1434360c8 from "UDImageSpace")
// sub_140103550 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c3360(void);
extern "C" char DAT_1434360c8[];
extern "C" char desc_1417f0ba8[];

extern "C" void sub_140103550(void) {
  BSFixedString_ctor_b0f90(DAT_1434360c8, desc_1417f0ba8);
  atexit(dtor_1417c3360);
}
