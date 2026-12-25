// name: FixedString_ImageSpaceEffects_Init  // src: EXE (constructs the BSFixedString at 14325a610 from "ImageSpaceEffects")
// sub_1400c9ef0 -- static-initializer thunk: init(&DAT_14325a610, arg); atexit(dtor_1417afec0).
// Template family e19b (A). VA 0x1400c9ef0, size 39; string-literal descriptor "ImageSpaceEffects".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417afec0(void);
extern "C" char DAT_14325a610[];

extern "C" void sub_1400c9ef0(void) {
  BSFixedString_ctor_b0f90(DAT_14325a610, "ImageSpaceEffects");
  atexit((void (*)(void))dtor_1417afec0);
}
