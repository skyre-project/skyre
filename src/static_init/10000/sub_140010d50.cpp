// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1421a3ea0 from "Frame Duration")
// sub_140010d50 -- static-initializer thunk: init(&DAT_1421a3ea0, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140010d50, size 39; string-literal descriptor "Frame Duration".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_42360(void);  // 141742360
extern "C" char DAT_1421a3ea0[];

extern "C" void sub_140010d50(void) {
  BSFixedString_ctor_b0f90(DAT_1421a3ea0, "Frame Duration");
  atexit((void (*)(void))BSFixedString_Release_On_42360);
}
