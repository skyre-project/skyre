// name: FixedString_FurnitureMarkerVis_Init  // src: EXE (constructs the BSFixedString at 1431a5470 from "FurnitureMarkerVis")
// sub_140016c20 -- static-initializer thunk: init(&DAT_1431a5470, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140016c20, size 39; string-literal descriptor "FurnitureMarkerVis".
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_45ff0(void);  // 141745ff0
extern "C" char DAT_1431a5470[];

extern "C" void sub_140016c20(void) {
  BSFixedString_ctor_b0f90(g_strFurnitureMarkerVis, "FurnitureMarkerVis");
  atexit((void (*)(void))BSFixedString_Release_On_45ff0);
}
