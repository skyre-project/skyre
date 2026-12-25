// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 1432598c8 from "~Misc")
// sub_1400c54e0 -- static-initializer thunk: init(&DAT_1432598c8, arg); atexit(dtor_1417ae550).
// Template family e19b (A). VA 0x1400c54e0, size 39; string-literal descriptor "~Misc".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417ae550(void);
extern "C" char DAT_1432598c8[];

extern "C" void sub_1400c54e0(void) {
  BSFixedString_ctor_b0f90(DAT_1432598c8, "~Misc");
  atexit((void (*)(void))dtor_1417ae550);
}
