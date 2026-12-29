#include "global_names.h"
// name: ConcreteObjectFormFactory_BGSHazard_Init  // src: GUESS (confidence: medium) (constructs global 0x14207A828 via factory base ctor, installs BGSHazard factory vtable, queues atexit dtor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140016360, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void RegisterBGSHazardFormFactory();  // 141745950
extern "C" const char DAT_14180cbc0[];
extern "C" void* DAT_14207a828;

extern "C" void sub_140016360() {
  try { IFormFactory_RegisterFormFactory(0x33, &g_ConcreteFormFactory_BGSHazard_51); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSHazard_51 = (void*)ConcreteObjectFormFactory_BGSHazard_51_92_6_vftable;
  crt_atexit(RegisterBGSHazardFormFactory);
}
