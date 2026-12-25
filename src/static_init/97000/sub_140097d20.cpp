// name: FixedString_Wait1stPerson_Init  // src: EXE (constructs the BSFixedString at 143220928 from "Wait1stPerson")
// sub_140097d20 -- static-initializer thunk: run init helper with a string-literal descriptor "Wait1stPerson" on DAT_143220928,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793360(void);
extern "C" char DAT_143220928[];

extern "C" void sub_140097d20(void) {
  BSFixedString_ctor_b0f90(DAT_143220928, "Wait1stPerson");
  atexit(dtor_141793360);
}
