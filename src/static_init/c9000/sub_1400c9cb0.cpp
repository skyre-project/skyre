// name: FixedString_DeferredShadows_Init  // src: EXE (constructs the BSFixedString at 14325a568 from "DeferredShadows")
// sub_1400c9cb0 -- static-initializer thunk: init(&DAT_14325a568, arg); atexit(dtor_1417afe00).
// Template family e19b (A). VA 0x1400c9cb0, size 39; string-literal descriptor "DeferredShadows".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417afe00(void);
extern "C" char DAT_14325a568[];

extern "C" void sub_1400c9cb0(void) {
  BSFixedString_ctor_b0f90(DAT_14325a568, "DeferredShadows");
  atexit((void (*)(void))dtor_1417afe00);
}
