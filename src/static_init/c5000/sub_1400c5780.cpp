// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 143259838 from "Weapons")
// sub_1400c5780 -- static-initializer thunk: init(&DAT_143259838, arg); atexit(dtor_1417ae630).
// Template family e19b (A). VA 0x1400c5780, size 39; string-literal descriptor "Weapons".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417ae630(void);
extern "C" char DAT_143259838[];

extern "C" void sub_1400c5780(void) {
  BSFixedString_ctor_b0f90(DAT_143259838, "Weapons");
  atexit((void (*)(void))dtor_1417ae630);
}
