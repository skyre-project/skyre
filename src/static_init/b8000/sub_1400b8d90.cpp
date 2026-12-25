// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 143257d18 from "Apparel")
// sub_1400b8d90 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a6fd0(void);  // 1417a6fd0
extern "C" char DAT_143257d18[];

extern "C" void sub_1400b8d90(void) {
  BSFixedString_ctor_b0f90(g_strApparel, "Apparel");
  atexit((void(*)(void))BSFixedString_Release_On_a6fd0);
}
