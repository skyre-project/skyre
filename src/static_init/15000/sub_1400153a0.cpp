// name: FixedString_Houses_Owned_Init  // src: EXE (constructs the BSFixedString at 1431a5088 from "Houses Owned")
// sub_1400153a0 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_1417452a0(void);
extern "C" char DAT_1431a5088[];

extern "C" void sub_1400153a0(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strHousesOwned, "Houses Owned");
  atexit((void(*)(void))dtor_1417452a0);
}
