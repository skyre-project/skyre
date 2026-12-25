// name: FixedString_Side_Quests_Completed_Init  // src: EXE (constructs the BSFixedString at 1431a5108 from "Side Quests Completed")
// sub_1400159a0 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_1417454a0(void);
extern "C" char DAT_1431a5108[];

extern "C" void sub_1400159a0(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strSideQuestsCompleted, "Side Quests Completed");
  atexit((void(*)(void))dtor_1417454a0);
}
