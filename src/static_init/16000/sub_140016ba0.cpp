#include "global_names.h"
// name: ConcreteObjectFormFactory_TESEffectShader_Init  // src: GUESS (confidence: high) (callee sub_141745f70 names ConcreteFormFactory<TESEffectShader,85>; global vtable label matches; atexit regist)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140016ba0, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void RegisterFormFactory_TESEffectShader();  // 141745f70
extern "C" const char DAT_141810830[];
extern "C" void* DAT_14207abf8;

extern "C" void sub_140016ba0() {
  try { IFormFactory_RegisterFormFactory(0x55, &g_ConcreteFormFactory_TESEffectShader_85); } catch (...) { throw; }
  g_ConcreteFormFactory_TESEffectShader_85 = (void*)ConcreteObjectFormFactory_TESEffectShader_85_31_6_vftable;
  crt_atexit(RegisterFormFactory_TESEffectShader);
}
