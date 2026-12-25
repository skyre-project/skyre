// name: FixedString_Dawnguard_Quests_Completed_Init  // src: EXE (constructs the BSFixedString at 1431a5140 from "Dawnguard Quests Completed")
// sub_140014ef0 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141745110(void);
extern "C" char DAT_1431a5140[];

extern "C" void sub_140014ef0(void) {
  BSFixedString_ctor_b0f90(g_strDawnguardQuestsCompleted, "Dawnguard Quests Completed");
  atexit((void(*)(void))dtor_141745110);
}
