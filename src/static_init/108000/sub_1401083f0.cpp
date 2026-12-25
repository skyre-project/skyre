// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 143486898 from "Menu")
// sub_1401083f0 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6250(void);
extern "C" char DAT_143486898[];
extern "C" char desc_1417f0de4[];

extern "C" void sub_1401083f0(void) {
  BSFixedString_ctor_b0f90(DAT_143486898, desc_1417f0de4);
  atexit(dtor_1417c6250);
}
