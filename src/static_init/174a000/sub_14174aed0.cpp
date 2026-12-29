#include "global_names.h"
// name: ConcreteFormFactory::~ConcreteFormFactory  // src: GUESS (confidence: medium) (atexit teardown of static factory; restores vtables, calls sub_1401e2e400xf to unregister, then base)
// sub_14174aed0 -- atexit destructor of a static ConcreteFormFactory (DAT_142099250, registered by the static
// initialiser sub_14001e9e0): restore the derived factory vtable, unregister form type 0xf from the factory
// table (sub_1401e2e40), then drop to the IFormFactory base vtable. Not a function head in the Ghidra/IDA
// databases; generated from the bytes (same shape as sub_141749970).
extern "C" {
extern char vtbl_1418520f8[];
extern char vtbl_1417df350[];
extern void* DAT_142099250;
void IFormFactory_UnregisterFormFactory(unsigned char formType);
}

namespace {
struct FactoryVptr {
  ~FactoryVptr() { g_ConcreteFormFactory_TESSound_15 = vtbl_1417df350; }
};
}

extern "C" void sub_14174aed0(void) {
  g_ConcreteFormFactory_TESSound_15 = vtbl_1418520f8;
  FactoryVptr base;
  IFormFactory_UnregisterFormFactory(0xf);
}
