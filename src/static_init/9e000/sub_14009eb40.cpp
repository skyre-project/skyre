// name: FixedString_MainCulling_Init  // src: EXE (constructs the BSFixedString at 143230660 from "MainCulling")
// sub_14009eb40 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "MainCulling".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141797120(void);
extern "C" char DAT_143230660[];

extern "C" void sub_14009eb40(void) {
  BSFixedString_ctor_b0f90(DAT_143230660, "MainCulling");
  atexit((void(*)(void))dtor_141797120);
}
