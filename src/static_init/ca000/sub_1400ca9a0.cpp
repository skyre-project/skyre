// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 14325a748 from "::State")
// sub_1400ca9a0 -- static-initializer thunk: construct the global at 0x14325a748 from the literal "::State"
// via the shared init helper, then register its atexit destructor.
// Retail homes the EH -2 state here (no dtor-bearing local), so the body is wrapped in a
// rethrow-only try block (small leaf thunk) and compiled -EHs.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b0360(void);
extern "C" char DAT_14325a748[];

extern "C" void sub_1400ca9a0(void) {
  try {
    BSFixedString_ctor_b0f90(DAT_14325a748, "::State");
  } catch (...) {
    throw;
  }
  atexit((void (*)(void))dtor_1417b0360);
}
