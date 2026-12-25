// name: FixedString_Days_Passed_Init  // src: EXE (constructs the BSFixedString at 1431a5020 from "Days Passed")
// sub_140015010 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141745170(void);
extern "C" char DAT_1431a5020[];

extern "C" void sub_140015010(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strDaysPassed, "Days Passed");
  atexit((void(*)(void))dtor_141745170);
}
