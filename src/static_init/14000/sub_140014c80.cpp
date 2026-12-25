// name: FixedString_Automatons_Killed_Init  // src: EXE (constructs the BSFixedString at 1431a5180 from "Automatons Killed")
// sub_140014c80 -- static-initializer thunk: init(&DAT_1431a5180, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140014c80, size 39; string-literal descriptor "Automatons Killed".
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_TESTrackedEvents_strAutomatonsKilled(void);  // 141745040
extern "C" char DAT_1431a5180[];

extern "C" void sub_140014c80(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strAutomatonsKilled, "Automatons Killed");
  atexit((void (*)(void))BSFixedString_Release_On_TESTrackedEvents_strAutomatonsKilled);
}
