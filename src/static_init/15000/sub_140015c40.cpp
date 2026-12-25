// name: FixedString_Thieves_Guild_Quests_Completed_Init  // src: EXE (constructs the BSFixedString at 1431a5120 from "Thieves' Guild Quests Completed")
// sub_140015c40 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141745580(void);
extern "C" char DAT_1431a5120[];

extern "C" void sub_140015c40(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strThievesGuildQuestsCompleted, "Thieves\' Guild Quests Completed");
  atexit((void(*)(void))dtor_141745580);
}
