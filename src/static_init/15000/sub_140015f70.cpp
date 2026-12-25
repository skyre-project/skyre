// name: FixedString_Winterhold_Bounty_Init  // src: EXE (constructs the BSFixedString at 1431a5348 from "Winterhold Bounty")
// sub_140015f70 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141745690(void);
extern "C" char DAT_1431a5348[];

extern "C" void sub_140015f70(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strWinterholdBounty, "Winterhold Bounty");
  atexit((void(*)(void))dtor_141745690);
}
