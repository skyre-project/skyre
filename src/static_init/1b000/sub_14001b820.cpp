// name: FixedString_CurrentPlane_Init  // src: EXE (constructs the BSFixedString at 1431df338 from "CurrentPlane")
// Static-initializer thunk (copy-construct form): sub_140eb0f90(&global, &src); atexit(dtor).
// try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.  VA 0x14001b820, 49 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* dst, const void* src);  // 140eb0f90
extern "C" void BSFixedString_Release_On_492d0();  // 1417492d0
extern "C" char DAT_1431df338[];
extern "C" const char DAT_141825190[];

extern "C" void sub_14001b820() {
  try { BSFixedString_ctor_b0f90(CurrentPlaneCollector_cCurrentPlaneID, str_CurrentPlane); } catch (...) { throw; }
  crt_atexit(BSFixedString_Release_On_492d0);
}
