// name: FixedString_Add1stPToZBuffer_Init  // src: EXE (constructs the BSFixedString at 143242570 from "Add1stPToZBuffer")
// sub_14009f520 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. string-literal descriptor "Add1stPToZBuffer".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_1417975a0(void);
extern "C" char DAT_143242570[];

extern "C" void sub_14009f520(void) {
  BSFixedString_ctor_b0f90(DAT_143242570, "Add1stPToZBuffer");
  atexit((void(*)(void))dtor_1417975a0);
}
