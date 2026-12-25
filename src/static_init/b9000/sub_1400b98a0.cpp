// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 143257f60 from "~Potions")
// sub_1400b98a0 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a7470(void);  // 1417a7470
extern "C" char DAT_143257f60[];

extern "C" void sub_1400b98a0(void) {
  BSFixedString_ctor_b0f90(DAT_143257f60, "~Potions");
  atexit((void(*)(void))BSFixedString_Release_On_a7470);
}
