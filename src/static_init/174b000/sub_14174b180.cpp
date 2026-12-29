#include "global_names.h"
// name: ConcreteFormFactory::~ConcreteFormFactory  // src: GUESS (confidence: medium) (atexit teardown of static factory; swaps vtables and unregisters form type 0x7f)
// sub_14174b180 -- atexit destructor of a static ConcreteFormFactory (DAT_14209a2b8, registered by the static
// initialiser sub_14001efe0): restore the derived factory vtable, unregister form type 0x7f from the factory
// table (sub_1401e2e40), then drop to the IFormFactory base vtable. Not a function head in the Ghidra/IDA
// databases; generated from the bytes (same shape as sub_141749970).
extern "C" {
extern char vtbl_141856170[];
extern char vtbl_1417df350[];
extern void* DAT_14209a2b8;
void IFormFactory_UnregisterFormFactory(unsigned char formType);
}

namespace {
struct FactoryVptr {
  ~FactoryVptr() { g_ConcreteFormFactory_BGSMovementType_127 = vtbl_1417df350; }
};
}

extern "C" void sub_14174b180(void) {
  g_ConcreteFormFactory_BGSMovementType_127 = vtbl_141856170;
  FactoryVptr base;
  IFormFactory_UnregisterFormFactory(0x7f);
}
