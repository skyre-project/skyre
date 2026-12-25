// name: FixedString_DirectionalSwMap_Init  // src: EXE (constructs the BSFixedString at 1434867b0 from "DirectionalSwMap")
// sub_140108120 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6160(void);
extern "C" char DAT_1434867b0[];
extern "C" char desc_1417f0bf0[];

extern "C" void sub_140108120(void) {
  BSFixedString_ctor_b0f90(DAT_1434867b0, desc_1417f0bf0);
  atexit(dtor_1417c6160);
}
