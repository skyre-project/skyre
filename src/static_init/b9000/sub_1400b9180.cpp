// name: FixedString_SortWeight_Init  // src: EXE (constructs the BSFixedString at 143257db0 from "SortWeight")
// sub_1400b9180 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a7120(void);  // 1417a7120
extern "C" char DAT_143257db0[];

extern "C" void sub_1400b9180(void) {
  BSFixedString_ctor_b0f90(DAT_143257db0, "SortWeight");
  atexit((void(*)(void))BSFixedString_Release_On_a7120);
}
