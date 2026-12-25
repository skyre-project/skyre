// name: FixedString_DirectionalSwMap_Init  // src: EXE (constructs the BSFixedString at 143244b50 from "DirectionalSwMap")
// sub_1400a65c0 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e14b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179cad0(void);
extern "C" char DAT_143244b50[];

extern "C" void sub_1400a65c0(void) {
  BSFixedString_ctor_b0f90(DAT_143244b50, "DirectionalSwMap");
  atexit((void(*)(void))dtor_14179cad0);
}
