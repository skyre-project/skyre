// name: FixedString_1stPersonAccum_Init  // src: EXE (constructs the BSFixedString at 14325a5b8 from "1stPersonAccum")
// sub_1400c9b60 -- static-initializer thunk: init(&DAT_14325a5b8, arg); atexit(dtor_1417afd90).
// Template family e19b (A). VA 0x1400c9b60, size 39; string-literal descriptor "1stPersonAccum".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417afd90(void);
extern "C" char DAT_14325a5b8[];

extern "C" void sub_1400c9b60(void) {
  BSFixedString_ctor_b0f90(DAT_14325a5b8, "1stPersonAccum");
  atexit((void (*)(void))dtor_1417afd90);
}
