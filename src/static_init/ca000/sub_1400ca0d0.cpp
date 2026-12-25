// name: FixedString_Render_Init  // src: EXE (constructs the BSFixedString at 14325a4d0 from "Render")
// sub_1400ca0d0 -- static-initializer thunk: init(&DAT_14325a4d0, arg); atexit(dtor_1417aff60).
// Template family e19b (A). VA 0x1400ca0d0, size 39; string-literal descriptor "Render".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417aff60(void);
extern "C" char DAT_14325a4d0[];

extern "C" void sub_1400ca0d0(void) {
  BSFixedString_ctor_b0f90(DAT_14325a4d0, "Render");
  atexit((void (*)(void))dtor_1417aff60);
}
