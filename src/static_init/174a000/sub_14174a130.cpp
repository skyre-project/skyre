#include "global_names.h"
// name: ConcreteFormFactory::~ConcreteFormFactory  // src: GUESS (confidence: medium) (atexit teardown of static factory; restores derived vtable, unregisters type 0x86, then base vtable)
// sub_14174a130 -- atexit destructor of a static ConcreteFormFactory (DAT_14207e390, registered by the static
// initialiser sub_14001ccf0): restore the derived factory vtable, unregister form type 0x86 from the factory
// table (sub_1401e2e40), then drop to the IFormFactory base vtable. Not a function head in the Ghidra/IDA
// databases; generated from the bytes (same shape as sub_141749970).
extern "C" {
extern char vtbl_141834700[];
extern char vtbl_1417df350[];
extern void* DAT_14207e390;
void IFormFactory_UnregisterFormFactory(unsigned char formType);
}

namespace {
struct FactoryVptr {
  ~FactoryVptr() { g_ConcreteFormFactory_BGSReverbParameters_134 = vtbl_1417df350; }
};
}

extern "C" void sub_14174a130(void) {
  g_ConcreteFormFactory_BGSReverbParameters_134 = vtbl_141834700;
  FactoryVptr base;
  IFormFactory_UnregisterFormFactory(0x86);
}
