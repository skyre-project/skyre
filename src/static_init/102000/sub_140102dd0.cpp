// name: FixedString_Add1stPToZBuffer_Init  // src: EXE (constructs the BSFixedString at 143436178 from "Add1stPToZBuffer")
// sub_140102dd0 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" char DAT_143436178[];
extern "C" char desc_1417f0d20[];
extern "C" void dtor_1417c30e0(void);

extern "C" void sub_140102dd0(void) {
  BSFixedString_ctor_b0f90(DAT_143436178, desc_1417f0d20);
  atexit((void(*)(void))dtor_1417c30e0);
}
