// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 143698e50 from "Debug")
// sub_140109a70 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6de0(void);
extern "C" char DAT_143698e50[];
extern "C" char desc_1417f0d18[];

extern "C" void sub_140109a70(void) {
  BSFixedString_ctor_b0f90(DAT_143698e50, desc_1417f0d18);
  atexit(dtor_1417c6de0);
}
