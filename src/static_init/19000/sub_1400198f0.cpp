#include "global_names.h"
// name: StaticInit_ConstructGlobal38  // src: GUESS (confidence: low) (constructs global with tag 0x38, sets vtable pointer, registers dtor via atexit)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x1400198f0, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void sub_141747fa0();
extern "C" const char DAT_14181da88[];
extern "C" void* DAT_14207b780;

extern "C" void sub_1400198f0() {
  try { IFormFactory_RegisterFormFactory(0x38, &g_ConcreteFormFactory_BGSShaderParticleGeometryData_56); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSShaderParticleGeometryData_56 = (void*)ConcreteObjectFormFactory_BGSShaderParticleGeometryData_56_88_7_vftable;
  crt_atexit(sub_141747fa0);
}
