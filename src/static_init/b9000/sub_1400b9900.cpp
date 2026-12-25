// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 143257f50 from "~Weapons")
// sub_1400b9900 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a7490(void);  // 1417a7490
extern "C" char DAT_143257f50[];

extern "C" void sub_1400b9900(void) {
  BSFixedString_ctor_b0f90(DAT_143257f50, "~Weapons");
  atexit((void(*)(void))BSFixedString_Release_On_a7490);
}
