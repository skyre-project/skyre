#include "global_names.h"
// name: FixedString_ScenePhaseResults_Init  // src: EXE (constructs the BSFixedString at 1431e0390 from "ScenePhaseResults")
// Static-initializer thunk (init(&g,desc) form): sub_140eb0f90(&global, descriptor), then queues the dtor via atexit.
// try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001f680, 49 bytes.
extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void BSFixedString_Release_On_4b780();  // 14174b780
extern "C" void* DAT_1431e0390;
extern "C" const char DAT_141859b90[];

extern "C" void sub_14001f680() {
  try { BSFixedString_ctor_b0f90(&DAT_1431e0390, str_ScenePhaseResults); } catch (...) { throw; }
  crt_atexit(BSFixedString_Release_On_4b780);
}
