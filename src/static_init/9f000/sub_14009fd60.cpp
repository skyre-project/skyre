// name: FixedString_Wait1stPerson_Init  // src: EXE (constructs the BSFixedString at 143242530 from "Wait1stPerson")
// sub_14009fd60 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "Wait1stPerson".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141797860(void);
extern "C" char DAT_143242530[];

extern "C" void sub_14009fd60(void) {
  BSFixedString_ctor_b0f90(DAT_143242530, "Wait1stPerson");
  atexit((void(*)(void))dtor_141797860);
}
