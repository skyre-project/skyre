// name: FixedString_Race_Init  // src: EXE (constructs the BSFixedString at 1431e0580 from "Race")
// Static-initializer thunk (init(&g,desc) form): sub_140eb0f90(&global, descriptor), then queues the dtor via atexit.
// try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001fd40, 49 bytes.
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void BSFixedString_Release_On_4bad0();  // 14174bad0
extern "C" void* DAT_1431e0580;
extern "C" const char DAT_14184258c[];

extern "C" void sub_14001fd40() {
  try { BSFixedString_ctor_b0f90(&RaceSubTag, DAT_14184258c); } catch (...) { throw; }
  crt_atexit(BSFixedString_Release_On_4bad0);
}
