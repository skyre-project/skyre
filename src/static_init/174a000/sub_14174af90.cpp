#include "global_names.h"
// name: ConcreteFormFactory::~ConcreteFormFactory  // src: GUESS (confidence: medium) (restores derived vtable, unregisters form type 0x7b, then resets base vtable, like a destructor body)
// sub_14174af90 -- atexit destructor of a static ConcreteFormFactory (DAT_142099280, registered by the static
// initialiser sub_14001eaa0): restore the derived factory vtable, unregister form type 0x7b from the factory
// table (sub_1401e2e40), then drop to the IFormFactory base vtable. Not a function head in the Ghidra/IDA
// databases; generated from the bytes (same shape as sub_141749970).
extern "C" {
extern char vtbl_141852cf0[];
extern char vtbl_1417df350[];
extern void* DAT_142099280;
void IFormFactory_UnregisterFormFactory(unsigned char formType);
}

namespace {
struct FactoryVptr {
  ~FactoryVptr() { g_ConcreteFormFactory_BGSAssociationType_123 = vtbl_1417df350; }
};
}

extern "C" void sub_14174af90(void) {
  g_ConcreteFormFactory_BGSAssociationType_123 = vtbl_141852cf0;
  FactoryVptr base;
  IFormFactory_UnregisterFormFactory(0x7b);
}
