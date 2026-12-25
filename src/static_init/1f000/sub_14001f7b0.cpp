// name: FixedString_enum_awake_Init  // src: EXE (constructs the BSFixedString at 1431e0448 from "enum_awake")
// Static-initializer thunk (init(&g,desc) form): sub_140eb0f90(&global, descriptor), then queues the dtor via atexit.
// try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001f7b0, 49 bytes.
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void BSFixedString_Release_On_4b820();  // 14174b820
extern "C" void* DAT_1431e0448;
extern "C" const char DAT_14185a2f0[];

extern "C" void sub_14001f7b0() {
  try { BSFixedString_ctor_b0f90(&g_strEnumAwake, DAT_14185a2f0); } catch (...) { throw; }
  crt_atexit(BSFixedString_Release_On_4b820);
}
