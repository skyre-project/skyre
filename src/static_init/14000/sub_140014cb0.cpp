// name: FixedString_Backstabs_Init  // src: EXE (constructs the BSFixedString at 1431a51a0 from "Backstabs")
// sub_140014cb0 -- static-initializer thunk: init(&DAT_1431a51a0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140014cb0, size 39; string-literal descriptor "Backstabs".
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_TESTrackedEvents_strBackstabs(void);  // 141745050
extern "C" char DAT_1431a51a0[];

extern "C" void sub_140014cb0(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strBackstabs, "Backstabs");
  atexit((void (*)(void))BSFixedString_Release_On_TESTrackedEvents_strBackstabs);
}
