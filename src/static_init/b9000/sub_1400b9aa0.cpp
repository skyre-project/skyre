// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 143257f10 from "Potions")
// sub_1400b9aa0 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a7510(void);  // 1417a7510
extern "C" char DAT_143257f10[];

extern "C" void sub_1400b9aa0(void) {
  BSFixedString_ctor_b0f90(DAT_143257f10, "Potions");
  atexit((void(*)(void))BSFixedString_Release_On_a7510);
}
