// name: FixedString_ShortName_Init  // src: EXE (constructs the BSFixedString at 1431e0588 from "ShortName")
// Static-initializer thunk (init(&g,desc) form): sub_140eb0f90(&global, descriptor), then queues the dtor via atexit.
// try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001fda0, 49 bytes.
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void BSFixedString_Release_On_ShortNameSubTag();  // 14174bae0
extern "C" void* DAT_1431e0588;
extern "C" const char DAT_14185d460[];

extern "C" void sub_14001fda0() {
  try { BSFixedString_ctor_b0f90(&ShortNameSubTag, DAT_14185d460); } catch (...) { throw; }
  crt_atexit(BSFixedString_Release_On_ShortNameSubTag);
}
