// name: FixedString_ZPrePassRegistering_Init  // src: EXE (constructs the BSFixedString at 143436090 from "ZPrePassRegistering")
// sub_140103700 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c33f0(void);
extern "C" char DAT_143436090[];
extern "C" char desc_1417f0b08[];

extern "C" void sub_140103700(void) {
  BSFixedString_ctor_b0f90(DAT_143436090, desc_1417f0b08);
  atexit(dtor_1417c33f0);
}
