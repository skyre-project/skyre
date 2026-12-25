// name: FixedString_PathDbgGeom_Init  // src: EXE (constructs the BSFixedString at 1431df0c8 from "PathDbgGeom")
// sub_14001b130 -- static-initializer thunk: init(&DAT_1431df0c8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001b130, size 39; string-literal descriptor "PathDbgGeom".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48f90(void);  // 141748f90
extern "C" char DAT_1431df0c8[];

extern "C" void sub_14001b130(void) {
  BSFixedString_ctor_b0f90(DAT_1431df0c8, "PathDbgGeom");
  atexit((void (*)(void))BSFixedString_Release_On_48f90);
}
