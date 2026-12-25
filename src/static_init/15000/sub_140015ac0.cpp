// name: FixedString_Souls_Trapped_Init  // src: EXE (constructs the BSFixedString at 1431a5220 from "Souls Trapped")
// sub_140015ac0 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141745500(void);
extern "C" char DAT_1431a5220[];

extern "C" void sub_140015ac0(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strSoulsTrapped, "Souls Trapped");
  atexit((void(*)(void))dtor_141745500);
}
