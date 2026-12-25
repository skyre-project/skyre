// name: FixedString_DeferredShadows_Init  // src: EXE (constructs the BSFixedString at 143698de8 from "DeferredShadows")
// sub_140109aa0 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6df0(void);
extern "C" char DAT_143698de8[];
extern "C" char desc_1417f0c28[];

extern "C" void sub_140109aa0(void) {
  BSFixedString_ctor_b0f90(DAT_143698de8, desc_1417f0c28);
  atexit(dtor_1417c6df0);
}
