// name: FixedString_WaitMTRender_Init  // src: EXE (constructs the BSFixedString at 1432306a8 from "WaitMTRender")
// sub_14009efc0 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "WaitMTRender".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_1417972a0(void);
extern "C" char DAT_1432306a8[];

extern "C" void sub_14009efc0(void) {
  BSFixedString_ctor_b0f90(DAT_1432306a8, "WaitMTRender");
  atexit((void(*)(void))dtor_1417972a0);
}
