// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 143257d40 from "Books")
// sub_1400b8dc0 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a6fe0(void);  // 1417a6fe0
extern "C" char DAT_143257d40[];

extern "C" void sub_1400b8dc0(void) {
  BSFixedString_ctor_b0f90(g_strBooks, "Books");
  atexit((void(*)(void))BSFixedString_Release_On_a6fe0);
}
