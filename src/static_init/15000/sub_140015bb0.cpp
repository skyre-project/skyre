// name: FixedString_The_Pale_Bounty_Init  // src: EXE (constructs the BSFixedString at 1431a5320 from "The Pale Bounty")
// sub_140015bb0 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141745550(void);
extern "C" char DAT_1431a5320[];

extern "C" void sub_140015bb0(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strThePaleBounty, "The Pale Bounty");
  atexit((void(*)(void))dtor_141745550);
}
