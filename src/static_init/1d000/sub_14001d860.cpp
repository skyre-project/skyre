// name: StaticInit_BSFixedString_1431dff50  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14174a6e0; no other use in our code)
// Static-initializer thunk (copy-construct form): sub_140eb0f90(&global, &src); atexit(dtor).
// try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.  VA 0x14001d860, 49 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* dst, const void* src);  // 140eb0f90
extern "C" void BSFixedString_Release_On_4a6e0();  // 14174a6e0
extern "C" char DAT_1431dff50[];
extern "C" const char DAT_141b58020[];

extern "C" void sub_14001d860() {
  try { BSFixedString_ctor_b0f90(DAT_1431dff50, str_Empty_19); } catch (...) { throw; }
  crt_atexit(BSFixedString_Release_On_4a6e0);
}
