// name: FixedString_SortABC_Init  // src: EXE (constructs the BSFixedString at 143256338 from "SortABC")
// sub_1400b6890 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a5e80(void);
extern "C" char DAT_143256338[];

extern "C" void sub_1400b6890(void) {
  BSFixedString_ctor_b0f90(DAT_143256338, "SortABC");
  atexit((void(*)(void))dtor_1417a5e80);
}
