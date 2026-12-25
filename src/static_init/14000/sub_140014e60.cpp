// name: FixedString_The_Companions_Quests_Completed_Init  // src: EXE (constructs the BSFixedString at 1431a5110 from "The Companions Quests Completed")
// sub_140014e60 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_1417450e0(void);
extern "C" char DAT_1431a5110[];

extern "C" void sub_140014e60(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strCompanionsQuestsCompleted, "The Companions Quests Completed");
  atexit((void(*)(void))dtor_1417450e0);
}
