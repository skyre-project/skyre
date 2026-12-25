// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143258bf8 from "Frame Duration")
// sub_1400c1b00 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_ac040(void);  // 1417ac040: dtor thunk
extern "C" char DAT_143258bf8[];

extern "C" void sub_1400c1b00(void) {
    BSFixedString_ctor_b0f90(DAT_143258bf8, "Frame Duration");
    atexit((void (*)(void))BSFixedString_Release_On_ac040);
}
