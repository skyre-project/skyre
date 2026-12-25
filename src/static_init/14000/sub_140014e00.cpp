// name: FixedString_Civil_War_Quests_Completed_Init  // src: EXE (constructs the BSFixedString at 1431a5130 from "Civil War Quests Completed")
// sub_140014e00 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_1417450c0(void);
extern "C" char DAT_1431a5130[];

extern "C" void sub_140014e00(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strCivilWarQuestsCompleted, "Civil War Quests Completed");
  atexit((void(*)(void))dtor_1417450c0);
}
