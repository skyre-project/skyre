// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 1432598b0 from "~Ingredients")
// sub_1400c5480 -- static-initializer thunk: init(&DAT_1432598b0, arg); atexit(dtor_1417ae530).
// Template family e19b (A). VA 0x1400c5480, size 39; string-literal descriptor "~Ingredients".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417ae530(void);
extern "C" char DAT_1432598b0[];

extern "C" void sub_1400c5480(void) {
  BSFixedString_ctor_b0f90(DAT_1432598b0, "~Ingredients");
  atexit((void (*)(void))dtor_1417ae530);
}
