// name: FixedString_SortABC_Init  // src: EXE (constructs the BSFixedString at 143244268 from "SortABC")
// sub_1400a4560 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e14b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179aa30(void);
extern "C" char DAT_143244268[];

extern "C" void sub_1400a4560(void) {
  BSFixedString_ctor_b0f90(DAT_143244268, "SortABC");
  atexit((void(*)(void))dtor_14179aa30);
}
