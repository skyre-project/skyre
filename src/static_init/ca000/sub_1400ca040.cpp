// name: FixedString_PathDbgGeom_Init  // src: EXE (constructs the BSFixedString at 14325a630 from "PathDbgGeom")
// sub_1400ca040 -- static-initializer thunk: init(&DAT_14325a630, arg); atexit(dtor_1417aff30).
// Template family e19b (A). VA 0x1400ca040, size 39; string-literal descriptor "PathDbgGeom".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417aff30(void);
extern "C" char DAT_14325a630[];

extern "C" void sub_1400ca040(void) {
  BSFixedString_ctor_b0f90(DAT_14325a630, "PathDbgGeom");
  atexit((void (*)(void))dtor_1417aff30);
}
