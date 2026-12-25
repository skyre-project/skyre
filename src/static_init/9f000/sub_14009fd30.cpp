// name: FixedString_UpdateWaterSystem_Init  // src: EXE (constructs the BSFixedString at 143242538 from "UpdateWaterSystem")
// sub_14009fd30 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "UpdateWaterSystem".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141797850(void);
extern "C" char DAT_143242538[];

extern "C" void sub_14009fd30(void) {
  BSFixedString_ctor_b0f90(DAT_143242538, "UpdateWaterSystem");
  atexit((void(*)(void))dtor_141797850);
}
