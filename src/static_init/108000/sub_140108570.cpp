// name: FixedString_WaitMTRenderStart_Init  // src: EXE (constructs the BSFixedString at 143486770 from "WaitMTRenderStart")
// sub_140108570 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c62d0(void);
extern "C" char DAT_143486770[];
extern "C" char desc_1417f0b68[];

extern "C" void sub_140108570(void) {
  BSFixedString_ctor_b0f90(DAT_143486770, desc_1417f0b68);
  atexit(dtor_1417c62d0);
}
