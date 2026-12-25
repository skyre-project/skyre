// name: FixedString_NumWerewolfPerks_Init  // src: EXE (constructs the BSFixedString at 1431a5358 from "NumWerewolfPerks")
// sub_140015730 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_1417453d0(void);
extern "C" char DAT_1431a5358[];

extern "C" void sub_140015730(void) {
  BSFixedString_ctor_b0f90(g_strNumWerewolfPerks, "NumWerewolfPerks");
  atexit((void(*)(void))dtor_1417453d0);
}
