// name: FixedString_Barters_Init  // src: EXE (constructs the BSFixedString at 1431a5098 from "Barters")
// sub_140014ce0 -- static-initializer thunk: init(&DAT_1431a5098, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140014ce0, size 39; string-literal descriptor "Barters".
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_TESTrackedEvents_strBarters(void);  // 141745060
extern "C" char DAT_1431a5098[];

extern "C" void sub_140014ce0(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strBarters, "Barters");
  atexit((void (*)(void))BSFixedString_Release_On_TESTrackedEvents_strBarters);
}
