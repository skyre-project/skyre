// name: FixedString_FrustumSwMap_Init  // src: EXE (constructs the BSFixedString at 1434867b8 from "FrustumSwMap")
// sub_1401082a0 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c61e0(void);
extern "C" char DAT_1434867b8[];
extern "C" char desc_1417f0c08[];

extern "C" void sub_1401082a0(void) {
  BSFixedString_ctor_b0f90(DAT_1434867b8, desc_1417f0c08);
  atexit(dtor_1417c61e0);
}
