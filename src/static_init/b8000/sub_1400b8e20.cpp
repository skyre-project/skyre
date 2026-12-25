// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 143257d68 from "~Apparel")
// sub_1400b8e20 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a7000(void);  // 1417a7000
extern "C" char DAT_143257d68[];

extern "C" void sub_1400b8e20(void) {
  BSFixedString_ctor_b0f90(g_strApparel_2, "~Apparel");
  atexit((void(*)(void))BSFixedString_Release_On_a7000);
}
