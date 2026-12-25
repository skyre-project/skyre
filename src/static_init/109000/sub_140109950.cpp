// name: FixedString_1stPersonAccum_Init  // src: EXE (constructs the BSFixedString at 143698e38 from "1stPersonAccum")
// sub_140109950 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6d80(void);
extern "C" char DAT_143698e38[];
extern "C" char desc_1417f0ce0[];

extern "C" void sub_140109950(void) {
  BSFixedString_ctor_b0f90(DAT_143698e38, desc_1417f0ce0);
  atexit(dtor_1417c6d80);
}
