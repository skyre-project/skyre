// name: FixedString_Cleanup_Init  // src: EXE (constructs the BSFixedString at 1433d5710 from "Cleanup")
// sub_140100de0 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" char DAT_1433d5710[];
extern "C" char desc_1417f0d68[];
extern "C" void dtor_1417c1db0(void);

extern "C" void sub_140100de0(void) {
  BSFixedString_ctor_b0f90(DAT_1433d5710, desc_1417f0d68);
  atexit((void(*)(void))dtor_1417c1db0);
}
