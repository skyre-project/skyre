// name: FixedString_SortValue_Init  // src: EXE (constructs the BSFixedString at 143256348 from "SortValue")
// sub_1400b68c0 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a5e90(void);
extern "C" char DAT_143256348[];

extern "C" void sub_1400b68c0(void) {
  BSFixedString_ctor_b0f90(DAT_143256348, "SortValue");
  atexit((void(*)(void))dtor_1417a5e90);
}
