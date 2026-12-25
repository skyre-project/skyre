// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 143257f78 from "~Ingredients")
// sub_1400b9810 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a7440(void);  // 1417a7440
extern "C" char DAT_143257f78[];

extern "C" void sub_1400b9810(void) {
  BSFixedString_ctor_b0f90(DAT_143257f78, "~Ingredients");
  atexit((void(*)(void))BSFixedString_Release_On_a7440);
}
