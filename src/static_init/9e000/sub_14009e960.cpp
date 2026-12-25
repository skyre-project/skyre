// name: FixedString_DrawWorldInit_Init  // src: EXE (constructs the BSFixedString at 1432305e8 from "DrawWorldInit")
// sub_14009e960 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "DrawWorldInit".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141797080(void);
extern "C" char DAT_1432305e8[];

extern "C" void sub_14009e960(void) {
  BSFixedString_ctor_b0f90(DAT_1432305e8, "DrawWorldInit");
  atexit((void(*)(void))dtor_141797080);
}
