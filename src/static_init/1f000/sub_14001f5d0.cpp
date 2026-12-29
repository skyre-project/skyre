#include "global_names.h"
// name: FixedString_SceneActionResults_Init  // src: EXE (constructs the BSFixedString at 1431e0320 from "SceneActionResults")
// Static-initializer thunk (init(&g,desc) form): sub_140eb0f90(&global, descriptor), then queues the dtor via atexit.
// try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001f5d0, 49 bytes.
extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void BSFixedString_Release_On_4b730();  // 14174b730
extern "C" void* DAT_1431e0320;
extern "C" const char DAT_141859908[];

extern "C" void sub_14001f5d0() {
  try { BSFixedString_ctor_b0f90(&DAT_1431e0320, str_SceneActionResults); } catch (...) { throw; }
  crt_atexit(BSFixedString_Release_On_4b730);
}
