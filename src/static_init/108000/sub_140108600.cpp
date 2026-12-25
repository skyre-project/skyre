// name: FixedString_SceneAccum_Init  // src: EXE (constructs the BSFixedString at 1434867d0 from "SceneAccum")
// sub_140108600 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6300(void);
extern "C" char DAT_1434867d0[];
extern "C" char desc_1417f0c38[];

extern "C" void sub_140108600(void) {
  BSFixedString_ctor_b0f90(DAT_1434867d0, desc_1417f0c38);
  atexit(dtor_1417c6300);
}
