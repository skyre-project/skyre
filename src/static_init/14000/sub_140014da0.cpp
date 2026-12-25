// name: FixedString_Bunnies_Slaughtered_Init  // src: EXE (constructs the BSFixedString at 1431a51b8 from "Bunnies Slaughtered")
// sub_140014da0 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_1417450a0(void);
extern "C" char DAT_1431a51b8[];

extern "C" void sub_140014da0(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strBunniesSlaughtered, "Bunnies Slaughtered");
  atexit((void(*)(void))dtor_1417450a0);
}
