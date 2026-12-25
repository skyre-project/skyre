// name: FixedString_InvalidateAccum_Init  // src: EXE (constructs the BSFixedString at 1432424e0 from "InvalidateAccum")
// sub_14009f8b0 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "InvalidateAccum".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_1417976d0(void);
extern "C" char DAT_1432424e0[];

extern "C" void sub_14009f8b0(void) {
  BSFixedString_ctor_b0f90(DAT_1432424e0, "InvalidateAccum");
  atexit((void(*)(void))dtor_1417976d0);
}
