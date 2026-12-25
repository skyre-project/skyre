// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 1432598b8 from "~Books")
// sub_1400c5420 -- static-initializer thunk: init(&DAT_1432598b8, arg); atexit(dtor_1417ae510).
// Template family e19b (A). VA 0x1400c5420, size 39; string-literal descriptor "~Books".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417ae510(void);
extern "C" char DAT_1432598b8[];

extern "C" void sub_1400c5420(void) {
  BSFixedString_ctor_b0f90(DAT_1432598b8, "~Books");
  atexit((void (*)(void))dtor_1417ae510);
}
