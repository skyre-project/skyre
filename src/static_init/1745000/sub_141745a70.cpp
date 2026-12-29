#include "global_names.h"
// name: ConcreteFormFactory::~ConcreteFormFactory  // src: GUESS (confidence: medium) (atexit teardown of static factory; restores vtables, unregisters form type 0x7c via sub_1401e2e40)
// sub_141745a70 -- atexit destructor of a static ConcreteFormFactory (DAT_14207a898, registered by the static
// initialiser sub_1400164c0): restore the derived factory vtable, unregister form type 0x7c from the factory
// table (sub_1401e2e40), then drop to the IFormFactory base vtable. Not a function head in the Ghidra/IDA
// databases; generated from the bytes (same shape as sub_141749970).
extern "C" {
extern char vtbl_14180e0a8[];
extern char vtbl_1417df350[];
extern void* DAT_14207a898;
void IFormFactory_UnregisterFormFactory(unsigned char formType);
}

namespace {
struct FactoryVptr {
  ~FactoryVptr() { g_ConcreteFormFactory_BGSOutfit_124 = vtbl_1417df350; }
};
}

extern "C" void sub_141745a70(void) {
  g_ConcreteFormFactory_BGSOutfit_124 = vtbl_14180e0a8;
  FactoryVptr base;
  IFormFactory_UnregisterFormFactory(0x7c);
}
