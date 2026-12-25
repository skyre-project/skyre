// name: FixedString_Main_Quests_Completed_Init  // src: EXE (constructs the BSFixedString at 1431a5100 from "Main Quests Completed")
// sub_1400155b0 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141745350(void);
extern "C" char DAT_1431a5100[];

extern "C" void sub_1400155b0(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strMainQuestsCompleted, "Main Quests Completed");
  atexit((void(*)(void))dtor_141745350);
}
