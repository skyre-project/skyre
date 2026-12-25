// name: FixedString_ZPrePass1stPerson_Init  // src: EXE (constructs the BSFixedString at 1432305c0 from "ZPrePass1stPerson")
// sub_14009f050 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "ZPrePass1stPerson".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_1417972d0(void);
extern "C" char DAT_1432305c0[];

extern "C" void sub_14009f050(void) {
  BSFixedString_ctor_b0f90(DAT_1432305c0, "ZPrePass1stPerson");
  atexit((void(*)(void))dtor_1417972d0);
}
