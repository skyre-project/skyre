// name: FixedString_Creatures_Killed_Init  // src: EXE (constructs the BSFixedString at 1431a5168 from "Creatures Killed")
// sub_140014e90 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_1417450f0(void);
extern "C" char DAT_1431a5168[];

extern "C" void sub_140014e90(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strCreaturesKilled, "Creatures Killed");
  atexit((void(*)(void))dtor_1417450f0);
}
