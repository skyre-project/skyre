#include "global_names.h"
// name: ConcreteFormFactory::~ConcreteFormFactory  // src: GUESS (confidence: medium) (restores derived vtable, unregisters form type 0x67, then resets base IFormFactory vtable)
// sub_141747c50 -- atexit destructor of a static ConcreteFormFactory (DAT_14207b5e0, registered by the static
// initialiser sub_1400195a0): restore the derived factory vtable, unregister form type 0x67 from the factory
// table (sub_1401e2e40), then drop to the IFormFactory base vtable. Not a function head in the Ghidra/IDA
// databases; generated from the bytes (same shape as sub_141749970).
extern "C" {
extern char vtbl_14181b6b0[];
extern char vtbl_1417df350[];
extern void* DAT_14207b5e0;
void IFormFactory_UnregisterFormFactory(unsigned char formType);
}

namespace {
struct FactoryVptr {
  ~FactoryVptr() { g_ConcreteFormFactory_BGSEncounterZone_103 = vtbl_1417df350; }
};
}

extern "C" void sub_141747c50(void) {
  g_ConcreteFormFactory_BGSEncounterZone_103 = vtbl_14181b6b0;
  FactoryVptr base;
  IFormFactory_UnregisterFormFactory(0x67);
}
