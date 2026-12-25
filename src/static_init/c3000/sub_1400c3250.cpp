// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143258eb8 from "Frame Duration")
// sub_1400c3250 -- static-initializer thunk: init(&DAT_143258eb8, arg); atexit(dtor_1417ace80).
// Template family e19b (A). VA 0x1400c3250, size 39; string-literal descriptor "Frame Duration".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417ace80(void);
extern "C" char DAT_143258eb8[];

extern "C" void sub_1400c3250(void) {
  BSFixedString_ctor_b0f90(DAT_143258eb8, "Frame Duration");
  atexit((void (*)(void))dtor_1417ace80);
}
