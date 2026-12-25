// name: FixedString_SortABC_Init  // src: EXE (constructs the BSFixedString at 1432564b8 from "SortABC")
// sub_1400b7690 -- static-initializer thunk: init(&DAT_obj, desc), then atexit(dtor).
// Template family e18b; body identical, only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a6400(void);
extern "C" char DAT_1432564b8[];

extern "C" void sub_1400b7690(void) {
  BSFixedString_ctor_b0f90(DAT_1432564b8, "SortABC");
  atexit((void(*)(void))dtor_1417a6400);
}
