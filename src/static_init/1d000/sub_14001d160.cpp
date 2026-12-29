// name: RegisterStaticObject_Tag9  // src: GUESS (confidence: low) (constructs global via base ctor with tag 0x9, installs vtable, registers dtor with atexit)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001d160, 58 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void ConcreteFormFactory_dtor_4a390();  // 14174a390
extern "C" const char DAT_141839f18[];
extern "C" void* DAT_14207e4f0;

extern "C" void sub_14001d160() {
  try { IFormFactory_RegisterFormFactory(0x9, &g_ConcreteFormFactory_TESGlobal_9); } catch (...) { throw; }
  g_ConcreteFormFactory_TESGlobal_9 = (void*)ConcreteObjectFormFactory_TESGlobal_9_58_4_vftable;
  crt_atexit(ConcreteFormFactory_dtor_4a390);
}
