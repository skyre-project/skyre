// name: FixedString_Hours_Waiting_Init  // src: EXE (constructs the BSFixedString at 1431a5030 from "Hours Waiting")
// sub_140015370 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141745290(void);
extern "C" char DAT_1431a5030[];

extern "C" void sub_140015370(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strHoursWaiting, "Hours Waiting");
  atexit((void(*)(void))dtor_141745290);
}
