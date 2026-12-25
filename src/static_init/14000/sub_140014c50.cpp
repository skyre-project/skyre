// name: FixedString_Assaults_Init  // src: EXE (constructs the BSFixedString at 1431a52e0 from "Assaults")
// sub_140014c50 -- static-initializer thunk: init(&DAT_1431a52e0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140014c50, size 39; string-literal descriptor "Assaults".
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_TESTrackedEvents_strAssaults(void);  // 141745030
extern "C" char DAT_1431a52e0[];

extern "C" void sub_140014c50(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strAssaults, "Assaults");
  atexit((void (*)(void))BSFixedString_Release_On_TESTrackedEvents_strAssaults);
}
