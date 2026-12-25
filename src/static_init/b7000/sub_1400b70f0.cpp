// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 143256498 from "~Ingredients")
// sub_1400b70f0 -- static-initializer thunk: init(&DAT_obj, desc), then atexit(dtor).
// Template family e18b; body identical, only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a6220(void);
extern "C" char DAT_143256498[];

extern "C" void sub_1400b70f0(void) {
  BSFixedString_ctor_b0f90(DAT_143256498, "~Ingredients");
  atexit((void(*)(void))dtor_1417a6220);
}
