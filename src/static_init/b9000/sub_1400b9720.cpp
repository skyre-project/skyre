// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 143257f30 from "Books")
// sub_1400b9720 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a73f0(void);  // 1417a73f0
extern "C" char DAT_143257f30[];

extern "C" void sub_1400b9720(void) {
  BSFixedString_ctor_b0f90(DAT_143257f30, "Books");
  atexit((void(*)(void))BSFixedString_Release_On_a73f0);
}
