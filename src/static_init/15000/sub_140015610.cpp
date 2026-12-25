// name: FixedString_Misc_Objectives_Completed_Init  // src: EXE (constructs the BSFixedString at 1431a50f8 from "Misc Objectives Completed")
// sub_140015610 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141745370(void);
extern "C" char DAT_1431a50f8[];

extern "C" void sub_140015610(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strMiscObjectivesCompleted, "Misc Objectives Completed");
  atexit((void(*)(void))dtor_141745370);
}
