// name: FixedString_Swap_Init  // src: EXE (constructs the BSFixedString at 143244c28 from "Swap")
// sub_1400a6b90 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e14b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179ccc0(void);
extern "C" char DAT_143244c28[];
extern "C" char DAT_1417f0dcc[];

extern "C" void sub_1400a6b90(void) {
  BSFixedString_ctor_b0f90(DAT_143244c28, DAT_1417f0dcc);
  atexit((void(*)(void))dtor_14179ccc0);
}
