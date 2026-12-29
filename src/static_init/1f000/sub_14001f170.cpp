// name: FixedString_Relationship_Init  // src: EXE (constructs the BSFixedString at 1431e0220 from "Relationship")
// Static-initializer thunk (init(&g,desc) form): sub_140eb0f90(&global, descriptor), then queues the dtor via atexit.
// try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001f170, 49 bytes.
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void BSFixedString_Release_On_4b370();  // 14174b370
extern "C" void* DAT_1431e0220;
extern "C" const char DAT_141857580[];

extern "C" void sub_14001f170() {
  try { BSFixedString_ctor_b0f90(&g_strRelationship, str_Relationship); } catch (...) { throw; }
  crt_atexit(BSFixedString_Release_On_4b370);
}
