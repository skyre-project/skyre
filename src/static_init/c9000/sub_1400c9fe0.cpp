// name: FixedString_MainZPrepass_Init  // src: EXE (constructs the BSFixedString at 14325a4e0 from "MainZPrepass")
// sub_1400c9fe0 -- static-initializer thunk: init(&DAT_14325a4e0, arg); atexit(dtor_1417aff10).
// Template family e19b (A). VA 0x1400c9fe0, size 39; string-literal descriptor "MainZPrepass".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417aff10(void);
extern "C" char DAT_14325a4e0[];

extern "C" void sub_1400c9fe0(void) {
  BSFixedString_ctor_b0f90(DAT_14325a4e0, "MainZPrepass");
  atexit((void (*)(void))dtor_1417aff10);
}
