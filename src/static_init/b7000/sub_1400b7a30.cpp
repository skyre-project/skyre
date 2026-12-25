// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 143256650 from "~Ingredients")
// sub_1400b7a30 -- static-initializer thunk: init(&DAT_obj, desc), then atexit(dtor).
// Template family e18b; body identical, only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a6540(void);
extern "C" char DAT_143256650[];

extern "C" void sub_1400b7a30(void) {
  BSFixedString_ctor_b0f90(DAT_143256650, "~Ingredients");
  atexit((void(*)(void))dtor_1417a6540);
}
