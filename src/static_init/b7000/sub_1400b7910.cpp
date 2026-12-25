// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 1432565e0 from "Apparel")
// sub_1400b7910 -- static-initializer thunk: init(&DAT_obj, desc), then atexit(dtor).
// Template family e18b; body identical, only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a64e0(void);
extern "C" char DAT_1432565e0[];

extern "C" void sub_1400b7910(void) {
  BSFixedString_ctor_b0f90(DAT_1432565e0, "Apparel");
  atexit((void(*)(void))dtor_1417a64e0);
}
