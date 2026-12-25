// name: FixedString_Cleanup_Init  // src: EXE (constructs the BSFixedString at 143220988 from "Cleanup")
// sub_140097540 -- static-initializer thunk: run init helper with a string-literal descriptor "Cleanup" on DAT_143220988,
// then register its atexit destructor. Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417930c0(void);
extern "C" char DAT_143220988[];

extern "C" void sub_140097540(void) {
  BSFixedString_ctor_b0f90(DAT_143220988, "Cleanup");
  atexit(dtor_1417930c0);
}
