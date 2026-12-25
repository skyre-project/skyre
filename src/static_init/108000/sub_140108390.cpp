// name: FixedString_MainCulling_Init  // src: EXE (constructs the BSFixedString at 143486808 from "MainCulling")
// sub_140108390 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c6230(void);
extern "C" char DAT_143486808[];
extern "C" char desc_1417f0cc0[];

extern "C" void sub_140108390(void) {
  BSFixedString_ctor_b0f90(DAT_143486808, desc_1417f0cc0);
  atexit(dtor_1417c6230);
}
