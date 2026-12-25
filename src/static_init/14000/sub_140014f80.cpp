// name: FixedString_Daedric_Quests_Completed_Init  // src: EXE (constructs the BSFixedString at 1431a5138 from "Daedric Quests Completed")
// sub_140014f80 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141745140(void);
extern "C" char DAT_1431a5138[];

extern "C" void sub_140014f80(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strDaedricQuestsCompleted, "Daedric Quests Completed");
  atexit((void(*)(void))dtor_141745140);
}
