// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 143257f58 from "~Apparel")
// sub_1400b9780 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a7410(void);  // 1417a7410
extern "C" char DAT_143257f58[];

extern "C" void sub_1400b9780(void) {
  BSFixedString_ctor_b0f90(DAT_143257f58, "~Apparel");
  atexit((void(*)(void))BSFixedString_Release_On_a7410);
}
