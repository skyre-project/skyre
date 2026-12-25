// name: StaticInit_BSFixedString_143243f90  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_141799ee0; no other use in our code)
// Static-initializer thunk (49B form): sub_140eb0f90(&global, desc) then atexit(dtor).
// try/catch(...){throw;} reproduces the retail -2 EH frame.
// VA 0x1400a2d20, 49 bytes.
#include "global_names.h"  // global names
extern "C" int atexit(void (*)());
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141799ee0();
extern "C" char DAT_143243f90[];
extern "C" const char DAT_141b58020[];

extern "C" void sub_1400a2d20() {
  try { BSFixedString_ctor_b0f90(DAT_143243f90, str_Empty_19); } catch (...) { throw; }
  atexit(dtor_141799ee0);
}
