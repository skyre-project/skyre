#include "global_names.h"
// name: ConcreteFormFactory::~ConcreteFormFactory  // src: GUESS (confidence: medium) (resets derived vtable, unregisters form type 0x63, then restores base vtable)
// sub_141749e20 -- atexit destructor of a static ConcreteFormFactory (DAT_14207e2c0, registered by the static
// initialiser sub_14001c5e0): restore the derived factory vtable, unregister form type 0x63 from the factory
// table (sub_1401e2e40), then drop to the IFormFactory base vtable. Not a function head in the Ghidra/IDA
// databases; generated from the bytes (same shape as sub_141749970).
extern "C" {
extern char vtbl_141832728[];
extern char vtbl_1417df350[];
extern void* DAT_14207e2c0;
void IFormFactory_UnregisterFormFactory(unsigned char formType);
}

namespace {
struct FactoryVptr {
  ~FactoryVptr() { g_ConcreteFormFactory_BGSMaterialType_99 = vtbl_1417df350; }
};
}

extern "C" void sub_141749e20(void) {
  g_ConcreteFormFactory_BGSMaterialType_99 = vtbl_141832728;
  FactoryVptr base;
  IFormFactory_UnregisterFormFactory(0x63);
}
