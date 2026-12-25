// name: FixedString_Alias_Init  // src: EXE (constructs the BSFixedString at 1431e0210 from "Alias")
// Static-initializer thunk (init(&g,desc) form): sub_140eb0f90(&global, descriptor), then queues the dtor via atexit.
// try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001f0b0, 49 bytes.
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void BSFixedString_Release_On_4b340();  // 14174b340
extern "C" void* DAT_1431e0210;
extern "C" const char DAT_141857574[];

extern "C" void sub_14001f0b0() {
  try { BSFixedString_ctor_b0f90(&g_strAlias, DAT_141857574); } catch (...) { throw; }
  crt_atexit(BSFixedString_Release_On_4b340);
}
