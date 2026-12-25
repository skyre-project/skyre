// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 1432598c0 from "~Keys")
// sub_1400c54b0 -- static-initializer thunk: init(&DAT_1432598c0, arg); atexit(dtor_1417ae540).
// Template family e19b (A). VA 0x1400c54b0, size 39; string-literal descriptor "~Keys".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417ae540(void);
extern "C" char DAT_1432598c0[];

extern "C" void sub_1400c54b0(void) {
  BSFixedString_ctor_b0f90(DAT_1432598c0, "~Keys");
  atexit((void (*)(void))dtor_1417ae540);
}
