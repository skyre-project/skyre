// name: FixedString_ZPrePassAccumReg_Init  // src: EXE (constructs the BSFixedString at 143243fe8 from "ZPrePassAccumReg")
// sub_1400a37d0 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e14b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179a260(void);
extern "C" char DAT_143243fe8[];

extern "C" void sub_1400a37d0(void) {
  BSFixedString_ctor_b0f90(DAT_143243fe8, "ZPrePassAccumReg");
  atexit((void(*)(void))dtor_14179a260);
}
