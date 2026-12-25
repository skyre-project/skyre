// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 143257da0 from "~Misc")
// sub_1400b8f10 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a7050(void);  // 1417a7050
extern "C" char DAT_143257da0[];

extern "C" void sub_1400b8f10(void) {
  BSFixedString_ctor_b0f90(g_strMisc_2, "~Misc");
  atexit((void(*)(void))BSFixedString_Release_On_a7050);
}
