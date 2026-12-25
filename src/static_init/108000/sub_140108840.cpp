// name: FixedString_WaitOnUIUD_Init  // src: EXE (constructs the BSFixedString at 143486848 from "WaitOnUIUD")
// sub_140108840 -- static-initializer thunk (e23b tricks.md #1).
// init(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c63c0(void);
extern "C" char DAT_143486848[];
extern "C" char desc_1417f0d48[];

extern "C" void sub_140108840(void) {
  BSFixedString_ctor_b0f90(DAT_143486848, desc_1417f0d48);
  atexit(dtor_1417c63c0);
}
