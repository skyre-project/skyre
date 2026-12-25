// name: FixedString_Pockets_Picked_Init  // src: EXE (constructs the BSFixedString at 1431a52a8 from "Pockets Picked")
// sub_1400157c0 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141745400(void);
extern "C" char DAT_1431a52a8[];

extern "C" void sub_1400157c0(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strPocketsPicked, "Pockets Picked");
  atexit((void(*)(void))dtor_141745400);
}
