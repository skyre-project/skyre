// name: FixedString_Default_Region_Name_Init  // src: EXE (constructs the BSFixedString at 1431a5388 from "Default Region Name")
// sub_140016060 -- static-initializer thunk: init(&DAT_1431a5388, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140016060, size 39; string-literal descriptor "Default Region Name".
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_45710(void);  // 141745710
extern "C" char DAT_1431a5388[];

extern "C" void sub_140016060(void) {
  BSFixedString_ctor_b0f90(g_strDefaultRegionName, "Default Region Name");
  atexit((void (*)(void))BSFixedString_Release_On_45710);
}
