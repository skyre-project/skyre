// name: FixedString_PathDbgGeom_Init  // src: EXE (constructs the BSFixedString at 1432209c0 from "PathDbgGeom")
// sub_140097960 -- static-initializer thunk: run init helper with a string-literal descriptor "PathDbgGeom" on DAT_1432209c0,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793220(void);
extern "C" char DAT_1432209c0[];

extern "C" void sub_140097960(void) {
  BSFixedString_ctor_b0f90(DAT_1432209c0, "PathDbgGeom");
  atexit(dtor_141793220);
}
