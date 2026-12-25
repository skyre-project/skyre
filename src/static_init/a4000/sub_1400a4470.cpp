// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 1432441f8 from "Ingredients")
// sub_1400a4470 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e14b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179a9e0(void);
extern "C" char DAT_1432441f8[];

extern "C" void sub_1400a4470(void) {
  BSFixedString_ctor_b0f90(DAT_1432441f8, "Ingredients");
  atexit((void(*)(void))dtor_14179a9e0);
}
