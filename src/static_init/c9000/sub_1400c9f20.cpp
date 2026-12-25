// name: FixedString_InitRenderTarget_Init  // src: EXE (constructs the BSFixedString at 14325a588 from "InitRenderTarget")
// sub_1400c9f20 -- static-initializer thunk: init(&DAT_14325a588, arg); atexit(dtor_1417afed0).
// Template family e19b (A). VA 0x1400c9f20, size 39; string-literal descriptor "InitRenderTarget".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417afed0(void);
extern "C" char DAT_14325a588[];

extern "C" void sub_1400c9f20(void) {
  BSFixedString_ctor_b0f90(DAT_14325a588, "InitRenderTarget");
  atexit((void (*)(void))dtor_1417afed0);
}
