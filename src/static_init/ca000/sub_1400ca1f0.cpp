// name: FixedString_RestartRenderTexture_Init  // src: EXE (constructs the BSFixedString at 14325a5c0 from "RestartRenderTexture")
// sub_1400ca1f0 -- static-initializer thunk: init(&DAT_14325a5c0, arg); atexit(dtor_1417affc0).
// Template family e19b (A). VA 0x1400ca1f0, size 39; string-literal descriptor "RestartRenderTexture".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417affc0(void);
extern "C" char DAT_14325a5c0[];

extern "C" void sub_1400ca1f0(void) {
  BSFixedString_ctor_b0f90(DAT_14325a5c0, "RestartRenderTexture");
  atexit((void (*)(void))dtor_1417affc0);
}
