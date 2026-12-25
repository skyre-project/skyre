// name: FixedString_WaitOnUIUD_Init  // src: EXE (constructs the BSFixedString at 143255f80 from "WaitOnUIUD")
// sub_1400b54f0 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a5420(void);
extern "C" char DAT_143255f80[];

extern "C" void sub_1400b54f0(void) {
  BSFixedString_ctor_b0f90(DAT_143255f80, "WaitOnUIUD");
  atexit((void(*)(void))dtor_1417a5420);
}
