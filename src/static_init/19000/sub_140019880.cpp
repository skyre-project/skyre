#include "global_names.h"
// name: InitStaticObject_Tag39  // src: GUESS (confidence: low) (constructs global via factory ctor with tag 0x39, sets vtable, registers atexit dtor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140019880, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void InitBGSReferenceEffectFormFactory();  // 141747f50
extern "C" const char DAT_14181d700[];
extern "C" void* DAT_14207b770;

extern "C" void sub_140019880() {
  try { IFormFactory_RegisterFormFactory(0x39, &g_ConcreteFormFactory_BGSReferenceEffect_57); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSReferenceEffect_57 = (void*)ConcreteObjectFormFactory_BGSReferenceEffect_57_89_7_vftable;
  crt_atexit(InitBGSReferenceEffectFormFactory);
}
