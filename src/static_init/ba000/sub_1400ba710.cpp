// name: FixedString_DebugMode_Init  // src: EXE (constructs the BSFixedString at 143258020 from "DebugMode")
// sub_1400ba710 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a7c60(void);  // 1417a7c60
extern "C" char DAT_143258020[];

extern "C" void sub_1400ba710(void) {
  BSFixedString_ctor_b0f90(DAT_143258020, "DebugMode");
  atexit((void(*)(void))BSFixedString_Release_On_a7c60);
}
