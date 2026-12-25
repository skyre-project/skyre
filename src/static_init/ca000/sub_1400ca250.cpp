// name: FixedString_ScreenSplatterUD_Init  // src: EXE (constructs the BSFixedString at 14325a520 from "ScreenSplatterUD")
// sub_1400ca250 -- static-initializer thunk: init(&DAT_14325a520, arg); atexit(dtor_1417affe0).
// Template family e19b (A). VA 0x1400ca250, size 39; string-literal descriptor "ScreenSplatterUD".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417affe0(void);
extern "C" char DAT_14325a520[];

extern "C" void sub_1400ca250(void) {
  BSFixedString_ctor_b0f90(DAT_14325a520, "ScreenSplatterUD");
  atexit((void (*)(void))dtor_1417affe0);
}
