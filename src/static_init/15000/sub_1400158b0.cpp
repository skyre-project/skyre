// name: FixedString_Questlines_Completed_Init  // src: EXE (constructs the BSFixedString at 1431a5150 from "Questlines Completed")
// sub_1400158b0 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141745450(void);
extern "C" char DAT_1431a5150[];

extern "C" void sub_1400158b0(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strQuestlinesCompleted, "Questlines Completed");
  atexit((void(*)(void))dtor_141745450);
}
