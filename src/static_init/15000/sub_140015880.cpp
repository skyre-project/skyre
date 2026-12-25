// name: FixedString_Potions_Used_Init  // src: EXE (constructs the BSFixedString at 1431a5258 from "Potions Used")
// sub_140015880 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141745440(void);
extern "C" char DAT_1431a5258[];

extern "C" void sub_140015880(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strPotionsUsed, "Potions Used");
  atexit((void(*)(void))dtor_141745440);
}
