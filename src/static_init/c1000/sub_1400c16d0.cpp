// name: FixedString_ScreenshotReady_Init  // src: EXE (constructs the BSFixedString at 143258b28 from "ScreenshotReady")
// sub_1400c16d0 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_abc80(void);  // 1417abc80: dtor thunk
extern "C" char DAT_143258b28[];

extern "C" void sub_1400c16d0(void) {
    BSFixedString_ctor_b0f90(DAT_143258b28, "ScreenshotReady");
    atexit((void (*)(void))BSFixedString_Release_On_abc80);
}
