#include "global_names.h"
// name: ConcreteFormFactory::~ConcreteFormFactory  // src: GUESS (confidence: medium) (atexit teardown restores vtables, unregisters form type 0x5b from factory table)
// sub_141749d90 -- atexit destructor of a static ConcreteFormFactory (DAT_14207e268, registered by the static
// initialiser sub_14001c550): restore the derived factory vtable, unregister form type 0x5b from the factory
// table (sub_1401e2e40), then drop to the IFormFactory base vtable. Not a function head in the Ghidra/IDA
// databases; generated from the bytes (same shape as sub_141749970).
extern "C" {
extern char vtbl_141831c60[];
extern char vtbl_1417df350[];
extern void* DAT_14207e268;
void IFormFactory_UnregisterFormFactory(unsigned char formType);
}

namespace {
struct FactoryVptr {
  ~FactoryVptr() { g_ConcreteFormFactory_BGSListForm_91 = vtbl_1417df350; }
};
}

extern "C" void sub_141749d90(void) {
  g_ConcreteFormFactory_BGSListForm_91 = vtbl_141831c60;
  FactoryVptr base;
  IFormFactory_UnregisterFormFactory(0x5b);
}
