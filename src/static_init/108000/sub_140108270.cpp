// name: FixedString_FPSunGlare_Init  // src: EXE (constructs the BSFixedString at 143486840 from "FPSunGlare")
// sub_140108270 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c61d0(void);
extern "C" char DAT_143486840[];
extern "C" char desc_1417f0d38[];

extern "C" void sub_140108270(void) {
  BSFixedString_ctor_b0f90(DAT_143486840, desc_1417f0d38);
  atexit(dtor_1417c61d0);
}
