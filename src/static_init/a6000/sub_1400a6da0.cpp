// name: FixedString_ZPrePassAccumReg_Init  // src: EXE (constructs the BSFixedString at 143244af8 from "ZPrePassAccumReg")
// sub_1400a6da0 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e14b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179cd70(void);
extern "C" char DAT_143244af8[];

extern "C" void sub_1400a6da0(void) {
  BSFixedString_ctor_b0f90(DAT_143244af8, "ZPrePassAccumReg");
  atexit((void(*)(void))dtor_14179cd70);
}
