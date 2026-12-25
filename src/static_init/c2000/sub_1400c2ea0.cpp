// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143258d98 from "Frame Duration")
// sub_1400c2ea0 -- static-initializer thunk: init(&DAT_143258d98, arg); atexit(dtor_1417acba0).
// Template family e19b (A). VA 0x1400c2ea0, size 39; string-literal descriptor "Frame Duration".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417acba0(void);
extern "C" char DAT_143258d98[];

extern "C" void sub_1400c2ea0(void) {
  BSFixedString_ctor_b0f90(DAT_143258d98, "Frame Duration");
  atexit((void (*)(void))dtor_1417acba0);
}
