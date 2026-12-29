// name: FixedString_interface_logo_logo_nif_Init  // src: EXE (constructs the BSFixedString at 143258448 from "interface/logo/logo.nif")
// Static-initializer thunk (string-global form): constructs a global string object in place from a
// literal via sub_140eb0f90(&g, str), then queues its dtor via atexit.  try/catch(...){throw;}
// reproduces the retail -2 EH frame + NOP.
// VA 0x1400bbe20, 49 bytes.
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* s);  // 140eb0f90
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void dtor_1417a8980();
extern "C" char DAT_143258448[];
extern "C" const char str_14197ced8[];

extern "C" void sub_1400bbe20() {
  try { BSFixedString_ctor_b0f90(DefaultLogoNIF, str_interfaceLogoLogoNif); } catch (...) { throw; }
  crt_atexit(dtor_1417a8980);
}
