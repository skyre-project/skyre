// name: FixedString_WaitWorlds_Init  // src: EXE (constructs the BSFixedString at 143698e10 from "WaitWorlds")
// sub_14010a280 -- static-initializer thunk (e24b family A, tricks.md #1).
// sub_140eb0f90(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c7090(void);
extern "C" char DAT_143698e10[];
extern "C" char desc_1417f0c88[];

extern "C" void sub_14010a280(void) {
  BSFixedString_ctor_b0f90(DAT_143698e10, desc_1417f0c88);
  atexit(dtor_1417c7090);
}
