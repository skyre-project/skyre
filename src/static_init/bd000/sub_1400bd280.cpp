// name: FixedString_CameraPathNode_Init  // src: EXE (constructs the BSFixedString at 143258460 from "CameraPathNode")
// sub_1400bd280 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_SzCameraPathNodeName(void);  // 1417a9630: dtor thunk
extern "C" char DAT_143258460[];

extern "C" void sub_1400bd280(void) {
    BSFixedString_ctor_b0f90(szCameraPathNodeName, "CameraPathNode");
    atexit((void (*)(void))BSFixedString_Release_On_SzCameraPathNodeName);
}
