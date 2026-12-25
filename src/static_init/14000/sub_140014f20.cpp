// name: FixedString_Dragonborn_Quests_Completed_Init  // src: EXE (constructs the BSFixedString at 1431a5148 from "Dragonborn Quests Completed")
// sub_140014f20 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141745120(void);
extern "C" char DAT_1431a5148[];

extern "C" void sub_140014f20(void) {
  BSFixedString_ctor_b0f90(g_strDragonbornQuestsCompleted, "Dragonborn Quests Completed");
  atexit((void(*)(void))dtor_141745120);
}
