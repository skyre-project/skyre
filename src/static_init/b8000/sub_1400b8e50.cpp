// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 143257d90 from "~Books")
// sub_1400b8e50 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a7010(void);  // 1417a7010
extern "C" char DAT_143257d90[];

extern "C" void sub_1400b8e50(void) {
  BSFixedString_ctor_b0f90(g_strBooks_2, "~Books");
  atexit((void(*)(void))BSFixedString_Release_On_a7010);
}
