// name: FixedString_MainPassCulling_Init  // src: EXE (constructs the BSFixedString at 14325a650 from "MainPassCulling")
// sub_1400c9f80 -- static-initializer thunk: init(&DAT_14325a650, arg); atexit(dtor_1417afef0).
// Template family e19b (A). VA 0x1400c9f80, size 39; string-literal descriptor "MainPassCulling".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417afef0(void);
extern "C" char DAT_14325a650[];

extern "C" void sub_1400c9f80(void) {
  BSFixedString_ctor_b0f90(DAT_14325a650, "MainPassCulling");
  atexit((void (*)(void))dtor_1417afef0);
}
