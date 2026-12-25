// name: FixedString_FrustumSwMap_Init  // src: EXE (constructs the BSFixedString at 143698dd8 from "FrustumSwMap")
// sub_140109cb0 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6ea0(void);
extern "C" char DAT_143698dd8[];
extern "C" char desc_1417f0c08[];

extern "C" void sub_140109cb0(void) {
  BSFixedString_ctor_b0f90(DAT_143698dd8, desc_1417f0c08);
  atexit(dtor_1417c6ea0);
}
