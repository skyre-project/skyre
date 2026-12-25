// name: FixedString_CameraIntro_Init  // src: EXE (constructs the BSFixedString at 1432589f8 from "CameraIntro")
// sub_1400bd8b0 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a9ad0(void);  // 1417a9ad0: dtor thunk
extern "C" char DAT_1432589f8[];

extern "C" void sub_1400bd8b0(void) {
    BSFixedString_ctor_b0f90(g_strCameraIntro, "CameraIntro");
    atexit((void (*)(void))BSFixedString_Release_On_a9ad0);
}
