// name: FixedString_PathDbgGeom_Init  // src: EXE (constructs the BSFixedString at 14219e780 from "PathDbgGeom")
// sub_14000d570 -- static-initializer thunk: init(&DAT_14219e780, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14000d570, size 39; string-literal descriptor "PathDbgGeom".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_3fea0(void);  // 14173fea0
extern "C" char DAT_14219e780[];

extern "C" void sub_14000d570(void) {
  BSFixedString_ctor_b0f90(DAT_14219e780, "PathDbgGeom");
  atexit((void (*)(void))BSFixedString_Release_On_3fea0);
}
