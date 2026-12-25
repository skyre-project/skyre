// name: FixedString_UDImageSpace_Init  // src: EXE (constructs the BSFixedString at 143255ec0 from "UDImageSpace")
// sub_1400b53d0 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a53c0(void);
extern "C" char DAT_143255ec0[];

extern "C" void sub_1400b53d0(void) {
  BSFixedString_ctor_b0f90(DAT_143255ec0, "UDImageSpace");
  atexit((void(*)(void))dtor_1417a53c0);
}
