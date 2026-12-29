// name: FixedString_conditional_Init  // src: EXE (constructs the BSFixedString at 1431dfb28 from "conditional")
// Static-initializer thunk (copy-construct form): sub_140eb0f90(&global, &src); atexit(dtor).
// try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.  VA 0x14001d120, 49 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* dst, const void* src);  // 140eb0f90
extern "C" void BSFixedString_Release_On_4a380();  // 14174a380
extern "C" char DAT_1431dfb28[];
extern "C" const char DAT_1418368d8[];

extern "C" void sub_14001d120() {
  try { BSFixedString_ctor_b0f90(g_strconditional, str_conditional); } catch (...) { throw; }
  crt_atexit(BSFixedString_Release_On_4a380);
}
