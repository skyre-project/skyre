// name: FixedString_Chests_Looted_Init  // src: EXE (constructs the BSFixedString at 1431a5050 from "Chests Looted")
// sub_140014dd0 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_1417450b0(void);
extern "C" char DAT_1431a5050[];

extern "C" void sub_140014dd0(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strChestsLooted, "Chests Looted");
  atexit((void(*)(void))dtor_1417450b0);
}
