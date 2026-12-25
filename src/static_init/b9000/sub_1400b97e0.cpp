// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 143257f70 from "~Food")
// sub_1400b97e0 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a7430(void);  // 1417a7430
extern "C" char DAT_143257f70[];

extern "C" void sub_1400b97e0(void) {
  BSFixedString_ctor_b0f90(DAT_143257f70, "~Food");
  atexit((void(*)(void))BSFixedString_Release_On_a7430);
}
