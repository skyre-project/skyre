// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 143698eb8 from "Menu")
// sub_140109e00 -- static-initializer thunk (e24b family A, tricks.md #1).
// sub_140eb0f90(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6f10(void);
extern "C" char DAT_143698eb8[];
extern "C" char desc_1417f0de4[];

extern "C" void sub_140109e00(void) {
  BSFixedString_ctor_b0f90(DAT_143698eb8, desc_1417f0de4);
  atexit(dtor_1417c6f10);
}
