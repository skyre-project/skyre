// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 143255f98 from "DrawWorldEnd")
// sub_1400b4e30 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a51e0(void);
extern "C" char DAT_143255f98[];

extern "C" void sub_1400b4e30(void) {
  BSFixedString_ctor_b0f90(DAT_143255f98, "DrawWorldEnd");
  atexit((void(*)(void))dtor_1417a51e0);
}
