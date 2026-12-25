// name: FixedString_Shouts_Unlocked_Init  // src: EXE (constructs the BSFixedString at 1431a51f8 from "Shouts Unlocked")
// sub_140015970 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141745490(void);
extern "C" char DAT_1431a51f8[];

extern "C" void sub_140015970(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strShoutsUnlocked, "Shouts Unlocked");
  atexit((void(*)(void))dtor_141745490);
}
