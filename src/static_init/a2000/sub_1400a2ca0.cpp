// name: FixedString_iIsInSneak_Init  // src: EXE (constructs the BSFixedString at 143243f50 from "iIsInSneak")
// Static-initializer thunk (49B form): sub_140eb0f90(&global, desc) then atexit(dtor).
// try/catch(...){throw;} reproduces the retail -2 EH frame.
// VA 0x1400a2ca0, 49 bytes.
#include "global_names.h"  // global names
extern "C" int atexit(void (*)());
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141799ec0();
extern "C" char DAT_143243f50[];
extern "C" const char DAT_14191c218[];

extern "C" void sub_1400a2ca0() {
  try { BSFixedString_ctor_b0f90(g_striIsInSneak_2, str_iIsInSneak); } catch (...) { throw; }
  atexit(dtor_141799ec0);
}
