// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143259d60 from "Frame Duration")
// sub_1400c67c0 -- static-initializer thunk: init(&DAT_143259d60, arg); atexit(dtor_1417aeb10).
// Template family e19b (A). VA 0x1400c67c0, size 39; string-literal descriptor "Frame Duration".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417aeb10(void);
extern "C" char DAT_143259d60[];

extern "C" void sub_1400c67c0(void) {
  BSFixedString_ctor_b0f90(DAT_143259d60, "Frame Duration");
  atexit((void (*)(void))dtor_1417aeb10);
}
