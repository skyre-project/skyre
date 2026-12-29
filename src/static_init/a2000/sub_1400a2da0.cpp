#include "global_names.h"
// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143243f98 from "::State")
// Static-initializer thunk (49B form): sub_140eb0f90(&global, desc) then atexit(dtor).
// try/catch(...){throw;} reproduces the retail -2 EH frame.
// VA 0x1400a2da0, 49 bytes.
extern "C" int atexit(void (*)());
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141799f00();
extern "C" char DAT_143243f98[];
extern "C" const char DAT_1417f4a70[];

extern "C" void sub_1400a2da0() {
  try { BSFixedString_ctor_b0f90(DAT_143243f98, str_State); } catch (...) { throw; }
  atexit(dtor_141799f00);
}
