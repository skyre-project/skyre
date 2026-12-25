// name: FixedString_Intimidations_Init  // src: EXE (constructs the BSFixedString at 1431a50b0 from "Intimidations")
// sub_140015430 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_1417452d0(void);
extern "C" char DAT_1431a50b0[];

extern "C" void sub_140015430(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strIntimidations, "Intimidations");
  atexit((void(*)(void))dtor_1417452d0);
}
