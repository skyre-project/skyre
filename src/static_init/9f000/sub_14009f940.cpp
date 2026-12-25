// name: FixedString_MainZPrepass_Init  // src: EXE (constructs the BSFixedString at 143242478 from "MainZPrepass")
// sub_14009f940 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "MainZPrepass".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141797700(void);
extern "C" char DAT_143242478[];

extern "C" void sub_14009f940(void) {
  BSFixedString_ctor_b0f90(DAT_143242478, "MainZPrepass");
  atexit((void(*)(void))dtor_141797700);
}
