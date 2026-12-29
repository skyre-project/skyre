#include "global_names.h"
// name: ConcreteFormFactory::~ConcreteFormFactory  // src: GUESS (confidence: low) (atexit teardown; restores derived vtable, calls sub_1401e2e400x14 unregister, then resets base vtabl)
// sub_141748730 -- atexit destructor of a static ConcreteFormFactory (DAT_14207b998, registered by the static
// initialiser sub_14001a430): restore the derived factory vtable, unregister form type 0x14 from the factory
// table (sub_1401e2e40), then drop to the IFormFactory base vtable. Not a function head in the Ghidra/IDA
// databases; generated from the bytes (same shape as sub_141749970).
extern "C" {
extern char vtbl_141820e78[];
extern char vtbl_1417df350[];
extern void* DAT_14207b998;
void IFormFactory_UnregisterFormFactory(unsigned char formType);
}

namespace {
struct FactoryVptr {
  ~FactoryVptr() { g_ConcreteFormFactory_TESLandTexture_20 = vtbl_1417df350; }
};
}

extern "C" void sub_141748730(void) {
  g_ConcreteFormFactory_TESLandTexture_20 = vtbl_141820e78;
  FactoryVptr base;
  IFormFactory_UnregisterFormFactory(0x14);
}
