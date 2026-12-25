// name: FixedString_SetStates_Init  // src: EXE (constructs the BSFixedString at 143486778 from "SetStates")
// sub_140108660 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6320(void);
extern "C" char DAT_143486778[];
extern "C" char desc_1417f0b80[];

extern "C" void sub_140108660(void) {
  BSFixedString_ctor_b0f90(DAT_143486778, desc_1417f0b80);
  atexit(dtor_1417c6320);
}
