// name: FixedString_Add1stPToZBuffer_Init  // src: EXE (constructs the BSFixedString at 14325a5d8 from "Add1stPToZBuffer")
// sub_1400c9bc0 -- static-initializer thunk: init(&DAT_14325a5d8, arg); atexit(dtor_1417afdb0).
// Template family e19b (A). VA 0x1400c9bc0, size 39; string-literal descriptor "Add1stPToZBuffer".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417afdb0(void);
extern "C" char DAT_14325a5d8[];

extern "C" void sub_1400c9bc0(void) {
  BSFixedString_ctor_b0f90(DAT_14325a5d8, "Add1stPToZBuffer");
  atexit((void (*)(void))dtor_1417afdb0);
}
