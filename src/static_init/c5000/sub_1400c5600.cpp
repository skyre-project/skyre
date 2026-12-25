// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 143259860 from "Ingredients")
// sub_1400c5600 -- static-initializer thunk: init(&DAT_143259860, arg); atexit(dtor_1417ae5b0).
// Template family e19b (A). VA 0x1400c5600, size 39; string-literal descriptor "Ingredients".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417ae5b0(void);
extern "C" char DAT_143259860[];

extern "C" void sub_1400c5600(void) {
  BSFixedString_ctor_b0f90(DAT_143259860, "Ingredients");
  atexit((void (*)(void))dtor_1417ae5b0);
}
