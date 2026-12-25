// name: FixedString_SortABC_Init  // src: EXE (constructs the BSFixedString at 143257da8 from "SortABC")
// sub_1400b9120 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a7100(void);  // 1417a7100
extern "C" char DAT_143257da8[];

extern "C" void sub_1400b9120(void) {
  BSFixedString_ctor_b0f90(DAT_143257da8, "SortABC");
  atexit((void(*)(void))BSFixedString_Release_On_a7100);
}
