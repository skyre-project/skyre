// name: FixedString_SetStates_Init  // src: EXE (constructs the BSFixedString at 143255eb0 from "SetStates")
// sub_1400b5310 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e16b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a5380(void);
extern "C" char DAT_143255eb0[];

extern "C" void sub_1400b5310(void) {
  BSFixedString_ctor_b0f90(DAT_143255eb0, "SetStates");
  atexit((void(*)(void))dtor_1417a5380);
}
