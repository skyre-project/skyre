// name: FixedString_Daedra_Killed_Init  // src: EXE (constructs the BSFixedString at 1431a5178 from "Daedra Killed")
// sub_140014f50 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141745130(void);
extern "C" char DAT_1431a5178[];

extern "C" void sub_140014f50(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strDaedraKilled, "Daedra Killed");
  atexit((void(*)(void))dtor_141745130);
}
