// name: FixedString_Add1stPToZBuffer_Init  // src: EXE (constructs the BSFixedString at 143698e58 from "Add1stPToZBuffer")
// sub_1401099b0 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6da0(void);
extern "C" char DAT_143698e58[];
extern "C" char desc_1417f0d20[];

extern "C" void sub_1401099b0(void) {
  BSFixedString_ctor_b0f90(DAT_143698e58, desc_1417f0d20);
  atexit(dtor_1417c6da0);
}
