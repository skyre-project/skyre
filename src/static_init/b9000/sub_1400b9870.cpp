// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 143257f90 from "~Misc")
// sub_1400b9870 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a7460(void);  // 1417a7460
extern "C" char DAT_143257f90[];

extern "C" void sub_1400b9870(void) {
  BSFixedString_ctor_b0f90(DAT_143257f90, "~Misc");
  atexit((void(*)(void))BSFixedString_Release_On_a7460);
}
