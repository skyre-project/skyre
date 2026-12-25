// name: FixedString_DirectionalSwMap_Init  // src: EXE (constructs the BSFixedString at 1432208e0 from "DirectionalSwMap")
// sub_140097660 -- static-initializer thunk: run init helper with a string-literal descriptor "DirectionalSwMap" on DAT_1432208e0,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793120(void);
extern "C" char DAT_1432208e0[];

extern "C" void sub_140097660(void) {
  BSFixedString_ctor_b0f90(DAT_1432208e0, "DirectionalSwMap");
  atexit(dtor_141793120);
}
