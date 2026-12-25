// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 14325a6c0 from "Books")
// sub_1400caa40 -- static-initializer thunk: init(&DAT_14325a6c0, arg); atexit(dtor_1417b03b0).
// Template family e19b (A). VA 0x1400caa40, size 39; string-literal descriptor "Books".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b03b0(void);
extern "C" char DAT_14325a6c0[];

extern "C" void sub_1400caa40(void) {
  BSFixedString_ctor_b0f90(DAT_14325a6c0, "Books");
  atexit((void (*)(void))dtor_1417b03b0);
}
