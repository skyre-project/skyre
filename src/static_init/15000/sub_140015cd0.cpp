// name: FixedString_Total_Lifetime_Bounty_Init  // src: EXE (constructs the BSFixedString at 1431a5290 from "Total Lifetime Bounty")
// sub_140015cd0 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_1417455b0(void);
extern "C" char DAT_1431a5290[];

extern "C" void sub_140015cd0(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strTotalBounty, "Total Lifetime Bounty");
  atexit((void(*)(void))dtor_1417455b0);
}
