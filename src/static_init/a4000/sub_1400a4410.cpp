// name: FixedString_Favorites_Init  // src: EXE (constructs the BSFixedString at 1432441c0 from "Favorites")
// sub_1400a4410 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e14b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179a9c0(void);
extern "C" char DAT_1432441c0[];

extern "C" void sub_1400a4410(void) {
  BSFixedString_ctor_b0f90(DAT_1432441c0, "Favorites");
  atexit((void(*)(void))dtor_14179a9c0);
}
