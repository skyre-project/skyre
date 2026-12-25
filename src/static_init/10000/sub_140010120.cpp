// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1421a3de8 from "Frame Duration")
// sub_140010120 -- static-initializer thunk: init(&DAT_1421a3de8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140010120, size 39; string-literal descriptor "Frame Duration".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_41b60(void);  // 141741b60
extern "C" char DAT_1421a3de8[];

extern "C" void sub_140010120(void) {
  BSFixedString_ctor_b0f90(DAT_1421a3de8, "Frame Duration");
  atexit((void (*)(void))BSFixedString_Release_On_41b60);
}
