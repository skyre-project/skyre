// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 143257f28 from "Ingredients")
// sub_1400b9a10 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a74e0(void);  // 1417a74e0
extern "C" char DAT_143257f28[];

extern "C" void sub_1400b9a10(void) {
  BSFixedString_ctor_b0f90(DAT_143257f28, "Ingredients");
  atexit((void(*)(void))BSFixedString_Release_On_a74e0);
}
