// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 143259848 from "Potions")
// sub_1400c5690 -- static-initializer thunk: init(&DAT_143259848, arg); atexit(dtor_1417ae5e0).
// Template family e19b (A). VA 0x1400c5690, size 39; string-literal descriptor "Potions".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417ae5e0(void);
extern "C" char DAT_143259848[];

extern "C" void sub_1400c5690(void) {
  BSFixedString_ctor_b0f90(DAT_143259848, "Potions");
  atexit((void (*)(void))dtor_1417ae5e0);
}
