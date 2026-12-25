// name: FixedString_ShadowMapRender_Init  // src: EXE (constructs the BSFixedString at 14325a578 from "ShadowMapRender")
// sub_1400ca2b0 -- static-initializer thunk: init(&DAT_14325a578, arg); atexit(dtor_1417b0000).
// Template family e19b (A). VA 0x1400ca2b0, size 39; string-literal descriptor "ShadowMapRender".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b0000(void);
extern "C" char DAT_14325a578[];

extern "C" void sub_1400ca2b0(void) {
  BSFixedString_ctor_b0f90(DAT_14325a578, "ShadowMapRender");
  atexit((void (*)(void))dtor_1417b0000);
}
