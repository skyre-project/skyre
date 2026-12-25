// name: FixedString_SortABC_Init  // src: EXE (constructs the BSFixedString at 143257f98 from "SortABC")
// sub_1400b9b00 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a7530(void);  // 1417a7530
extern "C" char DAT_143257f98[];

extern "C" void sub_1400b9b00(void) {
  BSFixedString_ctor_b0f90(DAT_143257f98, "SortABC");
  atexit((void(*)(void))BSFixedString_Release_On_a7530);
}
