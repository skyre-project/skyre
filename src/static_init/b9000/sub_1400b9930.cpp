// name: FixedString_Favorites_Init  // src: EXE (constructs the BSFixedString at 143257ef0 from "Favorites")
// sub_1400b9930 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a74a0(void);  // 1417a74a0
extern "C" char DAT_143257ef0[];

extern "C" void sub_1400b9930(void) {
  BSFixedString_ctor_b0f90(DAT_143257ef0, "Favorites");
  atexit((void(*)(void))BSFixedString_Release_On_a74a0);
}
