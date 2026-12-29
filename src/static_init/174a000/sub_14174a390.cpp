#include "global_names.h"
// name: ConcreteFormFactory::~ConcreteFormFactory  // src: GUESS (confidence: medium) (atexit teardown restores vtables, unregisters form type 9 via sub_1401e2e40)
// sub_14174a390 -- atexit destructor of a static ConcreteFormFactory (DAT_14207e4f0, registered by the static
// initialiser sub_14001d160): restore the derived factory vtable, unregister form type 9 from the factory
// table (sub_1401e2e40), then drop to the IFormFactory base vtable. Not a function head in the Ghidra/IDA
// databases; generated from the bytes (same shape as sub_141749970).
extern "C" {
extern char vtbl_141839ed8[];
extern char vtbl_1417df350[];
extern void* DAT_14207e4f0;
void IFormFactory_UnregisterFormFactory(unsigned char formType);
}

namespace {
struct FactoryVptr {
  ~FactoryVptr() { g_ConcreteFormFactory_TESGlobal_9 = vtbl_1417df350; }
};
}

extern "C" void sub_14174a390(void) {
  g_ConcreteFormFactory_TESGlobal_9 = vtbl_141839ed8;
  FactoryVptr base;
  IFormFactory_UnregisterFormFactory(9);
}
