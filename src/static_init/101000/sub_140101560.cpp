// name: FixedString_UpdateWaterSystemAccum_Init  // src: EXE (constructs the BSFixedString at 1433d5760 from "UpdateWaterSystemAccum")
// sub_140101560 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" char DAT_1433d5760[];
extern "C" char desc_1417f0e00[];
extern "C" void dtor_1417c2030(void);

extern "C" void sub_140101560(void) {
  BSFixedString_ctor_b0f90(DAT_1433d5760, desc_1417f0e00);
  atexit((void(*)(void))dtor_1417c2030);
}
