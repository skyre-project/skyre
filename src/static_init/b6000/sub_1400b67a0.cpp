// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 1432562c8 from "Ingredients")
// sub_1400b67a0 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a5e30(void);
extern "C" char DAT_1432562c8[];

extern "C" void sub_1400b67a0(void) {
  BSFixedString_ctor_b0f90(DAT_1432562c8, "Ingredients");
  atexit((void(*)(void))dtor_1417a5e30);
}
