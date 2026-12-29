#include "global_names.h"
// name: FormFactory_Type6_AtExitDtor  // src: GUESS (confidence: medium) (restores vtables, unregisters form type 6 via sub_1401e2e40, atexit cleanup of static factory)
// sub_14174af50 -- atexit destructor of a static ConcreteFormFactory (DAT_142099270, registered by the static
// initialiser sub_14001ea60): restore the derived factory vtable, unregister form type 6 from the factory
// table (sub_1401e2e40), then drop to the IFormFactory base vtable. Not a function head in the Ghidra/IDA
// databases; generated from the bytes (same shape as sub_141749970).
extern "C" {
extern char vtbl_141852918[];
extern char vtbl_1417df350[];
extern void* DAT_142099270;
void IFormFactory_UnregisterFormFactory(unsigned char formType);
}

namespace {
struct FactoryVptr {
  ~FactoryVptr() { g_ConcreteFormFactory_BGSAction_6 = vtbl_1417df350; }
};
}

extern "C" void sub_14174af50(void) {
  g_ConcreteFormFactory_BGSAction_6 = vtbl_141852918;
  FactoryVptr base;
  IFormFactory_UnregisterFormFactory(6);
}
