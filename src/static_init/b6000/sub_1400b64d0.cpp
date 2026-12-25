// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 143256298 from "All")
// sub_1400b64d0 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a5d40(void);
extern "C" char DAT_143256298[];
extern "C" char DAT_141817284[];

extern "C" void sub_1400b64d0(void) {
  BSFixedString_ctor_b0f90(DAT_143256298, DAT_141817284);
  atexit((void(*)(void))dtor_1417a5d40);
}
