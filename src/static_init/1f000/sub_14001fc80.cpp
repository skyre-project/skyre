// name: FixedString_PronounPos_Init  // src: EXE (constructs the BSFixedString at 1431e0558 from "PronounPos")
// Static-initializer thunk (init(&g,desc) form): sub_140eb0f90(&global, descriptor), then queues the dtor via atexit.
// try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001fc80, 49 bytes.
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void BSFixedString_Release_On_PronounPosSubTag();  // 14174baa0
extern "C" void* DAT_1431e0558;
extern "C" const char DAT_14185d328[];

extern "C" void sub_14001fc80() {
  try { BSFixedString_ctor_b0f90(&PronounPosSubTag, str_PronounPos); } catch (...) { throw; }
  crt_atexit(BSFixedString_Release_On_PronounPosSubTag);
}
