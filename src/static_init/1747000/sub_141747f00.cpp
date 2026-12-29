#include "global_names.h"
// name: FormFactory_AtExitDestructor  // src: GUESS (confidence: medium) (restores derived then base vtable on static object, unregisters form type 5, atexit-registered)
// sub_141747f00 -- atexit destructor of a static ConcreteFormFactory (DAT_14207b760, registered by the static
// initialiser sub_140019810): restore the derived factory vtable, unregister form type 5 from the factory
// table (sub_1401e2e40), then drop to the IFormFactory base vtable. Not a function head in the Ghidra/IDA
// databases; generated from the bytes (same shape as sub_141749970).
extern "C" {
extern char vtbl_14181d2e0[];
extern char vtbl_1417df350[];
extern void* DAT_14207b760;
void IFormFactory_UnregisterFormFactory(unsigned char formType);
}

namespace {
struct FactoryVptr {
  ~FactoryVptr() { g_ConcreteFormFactory_BGSLocationRefType_5 = vtbl_1417df350; }
};
}

extern "C" void sub_141747f00(void) {
  g_ConcreteFormFactory_BGSLocationRefType_5 = vtbl_14181d2e0;
  FactoryVptr base;
  IFormFactory_UnregisterFormFactory(5);
}
