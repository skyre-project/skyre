// name: FixedString_SortValue_Init  // src: EXE (constructs the BSFixedString at 143257db8 from "SortValue")
// sub_1400b9150 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a7110(void);  // 1417a7110
extern "C" char DAT_143257db8[];

extern "C" void sub_1400b9150(void) {
  BSFixedString_ctor_b0f90(DAT_143257db8, "SortValue");
  atexit((void(*)(void))BSFixedString_Release_On_a7110);
}
