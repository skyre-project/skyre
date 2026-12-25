// name: FixedString_SortWeight_Init  // src: EXE (constructs the BSFixedString at 143256340 from "SortWeight")
// sub_1400b68f0 -- static-initializer thunk: init(&DAT_obj, desc), then atexit(dtor).
// Template family e18b; body identical, only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a5ea0(void);
extern "C" char DAT_143256340[];

extern "C" void sub_1400b68f0(void) {
  BSFixedString_ctor_b0f90(DAT_143256340, "SortWeight");
  atexit((void(*)(void))dtor_1417a5ea0);
}
