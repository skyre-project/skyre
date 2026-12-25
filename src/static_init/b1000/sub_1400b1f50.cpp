// name: FixedString_CameraZDown_Init  // src: EXE (constructs the BSFixedString at 143255ad0 from "CameraZDown")
// sub_1400b1f50 -- static-initializer thunk, init(&DAT_obj, desc), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a3590(void);
extern "C" char DAT_143255ad0[];

extern "C" void sub_1400b1f50(void) {
  BSFixedString_ctor_b0f90(g_strCameraZDown, "CameraZDown");
  atexit((void(*)(void))dtor_1417a3590);
}
