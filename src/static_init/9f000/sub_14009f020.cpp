// name: FixedString_WaitWorlds_Init  // src: EXE (constructs the BSFixedString at 143230648 from "WaitWorlds")
// sub_14009f020 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "WaitWorlds".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_1417972c0(void);
extern "C" char DAT_143230648[];

extern "C" void sub_14009f020(void) {
  BSFixedString_ctor_b0f90(DAT_143230648, "WaitWorlds");
  atexit((void(*)(void))dtor_1417972c0);
}
