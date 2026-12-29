// name: InitStaticFactoryObject  // src: GUESS (confidence: low) (constructs global via factory base ctor with tag 0x80, installs vtable, registers dtor with atexit)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001cdf0, 58 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void sub_14174a230();
extern "C" const char DAT_1418350f8[];
extern "C" void* DAT_14207e3c8;

extern "C" void sub_14001cdf0() {
  try { IFormFactory_RegisterFormFactory(0x80, &g_ConcreteFormFactory_BGSSoundDescriptorForm_128); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSSoundDescriptorForm_128 = (void*)ConcreteObjectFormFactory_BGSSoundDescriptorForm_128_94_8_vftable;
  crt_atexit(sub_14174a230);
}
