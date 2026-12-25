// name: FixedString_1stPAccum_Init  // src: EXE (constructs the BSFixedString at 14325a678 from "1stPAccum")
// sub_1400c9b30 -- static-initializer thunk: init(&DAT_14325a678, arg); atexit(dtor_1417afd80).
// Template family e19b (A). VA 0x1400c9b30, size 39; string-literal descriptor "1stPAccum".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417afd80(void);
extern "C" char DAT_14325a678[];

extern "C" void sub_1400c9b30(void) {
  BSFixedString_ctor_b0f90(DAT_14325a678, "1stPAccum");
  atexit((void (*)(void))dtor_1417afd80);
}
