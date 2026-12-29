// name: FixedString_PronounInt_Init  // src: EXE (constructs the BSFixedString at 1431e0570 from "PronounInt")
// Static-initializer thunk (init(&g,desc) form): sub_140eb0f90(&global, descriptor), then queues the dtor via atexit.
// try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001fbc0, 49 bytes.
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void BSFixedString_Release_On_PronounIntSubTag();  // 14174ba70
extern "C" void* DAT_1431e0570;
extern "C" const char DAT_14185d3f0[];

extern "C" void sub_14001fbc0() {
  try { BSFixedString_ctor_b0f90(&PronounIntSubTag, str_PronounInt); } catch (...) { throw; }
  crt_atexit(BSFixedString_Release_On_PronounIntSubTag);
}
