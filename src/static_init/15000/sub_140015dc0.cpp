// name: FixedString_Days_as_a_Vampire_Init  // src: EXE (constructs the BSFixedString at 1431a50c0 from "Days as a Vampire")
// sub_140015dc0 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141745600(void);
extern "C" char DAT_1431a50c0[];

extern "C" void sub_140015dc0(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strVampireDays, "Days as a Vampire");
  atexit((void(*)(void))dtor_141745600);
}
