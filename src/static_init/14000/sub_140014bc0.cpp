// name: FixedString_Animals_Killed_Init  // src: EXE (constructs the BSFixedString at 1431a5160 from "Animals Killed")
// sub_140014bc0 -- static-initializer thunk: init(&DAT_1431a5160, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140014bc0, size 39; string-literal descriptor "Animals Killed".
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_TESTrackedEvents_strAnimalsKilled(void);  // 141745000
extern "C" char DAT_1431a5160[];

extern "C" void sub_140014bc0(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strAnimalsKilled, "Animals Killed");
  atexit((void (*)(void))BSFixedString_Release_On_TESTrackedEvents_strAnimalsKilled);
}
