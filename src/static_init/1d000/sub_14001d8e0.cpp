// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1431dff58 from "::State")
// Static-initializer thunk (copy-construct form): sub_140eb0f90(&global, &src); atexit(dtor).
// try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.  VA 0x14001d8e0, 49 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"
extern "C" void BSFixedString_ctor_b0f90(void* dst, const void* src);  // 140eb0f90
extern "C" void BSFixedString_Release_On_4a700();  // 14174a700
extern "C" char DAT_1431dff58[];
extern "C" const char DAT_1417f4a70[];

extern "C" void sub_14001d8e0() {
  try { BSFixedString_ctor_b0f90(DAT_1431dff58, str_State); } catch (...) { throw; }
  crt_atexit(BSFixedString_Release_On_4a700);
}
