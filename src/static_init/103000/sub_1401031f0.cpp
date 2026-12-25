// name: FixedString_MainZPrepass_Init  // src: EXE (constructs the BSFixedString at 143436080 from "MainZPrepass")
// sub_1401031f0 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" char DAT_143436080[];
extern "C" char desc_1417f0ae8[];
extern "C" void dtor_1417c3240(void);

extern "C" void sub_1401031f0(void) {
  BSFixedString_ctor_b0f90(DAT_143436080, desc_1417f0ae8);
  atexit((void(*)(void))dtor_1417c3240);
}
