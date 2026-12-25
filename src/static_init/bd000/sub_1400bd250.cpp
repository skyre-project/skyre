// name: FixedString_CameraPath_Init  // src: EXE (constructs the BSFixedString at 143258458 from "CameraPath")
// sub_1400bd250 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a9620(void);  // 1417a9620: dtor thunk
extern "C" char DAT_143258458[];

extern "C" void sub_1400bd250(void) {
    BSFixedString_ctor_b0f90(szCameraPathName, "CameraPath");
    atexit((void (*)(void))BSFixedString_Release_On_a9620);
}
