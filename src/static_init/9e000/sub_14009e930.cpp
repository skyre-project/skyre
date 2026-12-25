// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 1432306b8 from "DrawWorldEnd")
// sub_14009e930 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "DrawWorldEnd".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141797070(void);
extern "C" char DAT_1432306b8[];

extern "C" void sub_14009e930(void) {
  BSFixedString_ctor_b0f90(DAT_1432306b8, "DrawWorldEnd");
  atexit((void(*)(void))dtor_141797070);
}
