// name: FixedString_ZPrePassRender_Init  // src: EXE (constructs the BSFixedString at 143243fd8 from "ZPrePassRender")
// sub_1400a3830 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e14b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179a280(void);
extern "C" char DAT_143243fd8[];

extern "C" void sub_1400a3830(void) {
  BSFixedString_ctor_b0f90(DAT_143243fd8, "ZPrePassRender");
  atexit((void(*)(void))dtor_14179a280);
}
