// name: FixedString_Favorites_Init  // src: EXE (constructs the BSFixedString at 1432565c8 from "Favorites")
// sub_1400b7b50 -- static-initializer thunk: init(&DAT_obj, desc), then atexit(dtor).
// Template family e18b; body identical, only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a65a0(void);
extern "C" char DAT_1432565c8[];

extern "C" void sub_1400b7b50(void) {
  BSFixedString_ctor_b0f90(DAT_1432565c8, "Favorites");
  atexit((void(*)(void))dtor_1417a65a0);
}
