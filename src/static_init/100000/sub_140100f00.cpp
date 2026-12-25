// name: FixedString_DirectionalSwMap_Init  // src: EXE (constructs the BSFixedString at 1433d5668 from "DirectionalSwMap")
// sub_140100f00 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" char DAT_1433d5668[];
extern "C" char desc_1417f0bf0[];
extern "C" void dtor_1417c1e10(void);

extern "C" void sub_140100f00(void) {
  BSFixedString_ctor_b0f90(DAT_1433d5668, desc_1417f0bf0);
  atexit((void(*)(void))dtor_1417c1e10);
}
