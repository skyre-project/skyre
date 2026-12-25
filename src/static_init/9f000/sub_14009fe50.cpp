// name: FixedString_ZPrePassRegistering_Init  // src: EXE (constructs the BSFixedString at 143242488 from "ZPrePassRegistering")
// sub_14009fe50 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "ZPrePassRegistering".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_1417978b0(void);
extern "C" char DAT_143242488[];

extern "C" void sub_14009fe50(void) {
  BSFixedString_ctor_b0f90(DAT_143242488, "ZPrePassRegistering");
  atexit((void(*)(void))dtor_1417978b0);
}
