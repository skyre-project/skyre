// name: FixedString_Favorites_Init  // src: EXE (constructs the BSFixedString at 1432560c0 from "Favorites")
// sub_1400b5a30 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a5780(void);
extern "C" char DAT_1432560c0[];

extern "C" void sub_1400b5a30(void) {
  BSFixedString_ctor_b0f90(DAT_1432560c0, "Favorites");
  atexit((void(*)(void))dtor_1417a5780);
}
