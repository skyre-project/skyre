// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 143259840 from "Apparel")
// sub_1400c5360 -- static-initializer thunk: init(&DAT_143259840, arg); atexit(dtor_1417ae4d0).
// Template family e19b (A). VA 0x1400c5360, size 39; string-literal descriptor "Apparel".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417ae4d0(void);
extern "C" char DAT_143259840[];

extern "C" void sub_1400c5360(void) {
  BSFixedString_ctor_b0f90(DAT_143259840, "Apparel");
  atexit((void (*)(void))dtor_1417ae4d0);
}
