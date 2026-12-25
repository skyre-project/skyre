// name: FixedString_WaitWorlds_Init  // src: EXE (constructs the BSFixedString at 143220920 from "WaitWorlds")
// sub_140097db0 -- static-initializer thunk: run init helper with a string-literal descriptor "WaitWorlds" on DAT_143220920,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141793390(void);
extern "C" char DAT_143220920[];

extern "C" void sub_140097db0(void) {
  BSFixedString_ctor_b0f90(DAT_143220920, "WaitWorlds");
  atexit(dtor_141793390);
}
