// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1432049d8 from "Frame Duration")
// sub_140091600 -- static-initializer thunk: run init helper with a string-literal descriptor "Frame Duration" on DAT_1432049d8,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141790dd0(void);
extern "C" char DAT_1432049d8[];

extern "C" void sub_140091600(void) {
  BSFixedString_ctor_b0f90(DAT_1432049d8, "Frame Duration");
  atexit(dtor_141790dd0);
}
