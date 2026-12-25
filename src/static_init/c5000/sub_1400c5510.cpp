// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 143259898 from "~Potions")
// sub_1400c5510 -- static-initializer thunk: init(&DAT_143259898, arg); atexit(dtor_1417ae560).
// Template family e19b (A). VA 0x1400c5510, size 39; string-literal descriptor "~Potions".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417ae560(void);
extern "C" char DAT_143259898[];

extern "C" void sub_1400c5510(void) {
  BSFixedString_ctor_b0f90(DAT_143259898, "~Potions");
  atexit((void (*)(void))dtor_1417ae560);
}
