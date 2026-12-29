#include "global_names.h"
// name: ConcreteFormFactory::~ConcreteFormFactory  // src: GUESS (confidence: medium) (atexit teardown of static factory; restores vtables, unregisters form type 0x79, drops to base)
// sub_14174b660 -- atexit destructor of a static ConcreteFormFactory (DAT_14209a5a0, registered by the static
// initialiser sub_14001f4b0): restore the derived factory vtable, unregister form type 0x79 from the factory
// table (sub_1401e2e40), then drop to the IFormFactory base vtable. Not a function head in the Ghidra/IDA
// databases; generated from the bytes (same shape as sub_141749970).
extern "C" {
extern char vtbl_141858738[];
extern char vtbl_1417df350[];
extern void* DAT_14209a5a0;
void IFormFactory_UnregisterFormFactory(unsigned char formType);
}

namespace {
struct FactoryVptr {
  ~FactoryVptr() { g_ConcreteFormFactory_BGSRelationship_121 = vtbl_1417df350; }
};
}

extern "C" void sub_14174b660(void) {
  g_ConcreteFormFactory_BGSRelationship_121 = vtbl_141858738;
  FactoryVptr base;
  IFormFactory_UnregisterFormFactory(0x79);
}
