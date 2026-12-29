#include "global_names.h"
// name: ConcreteFormFactory<BGSAcousticSpace>::~ConcreteFormFactory  // src: GUESS (confidence: medium) (atexit teardown restores the derived vptr, unregisters form type 0x10 via sub_1401e2e40, then sets t)
// sub_141749970 -- atexit destructor of the static ConcreteFormFactory<BGSAcousticSpace> (DAT_14207be30,
// registered by its static initialiser sub_14001c070): restore the derived factory vtable, unregister form
// type 0x10 (ASPC) from the factory table (sub_1401e2e40), then drop to the IFormFactory base vtable.
// Not a function head in the Ghidra/IDA databases; from the bytes (EH frame, two vptr stores around the call).
extern "C" {
extern char vtbl_14182c450[];   // ConcreteFormFactory<BGSAcousticSpace>
extern char vtbl_1417df350[];   // IFormFactory
extern void* DAT_14207be30;
void IFormFactory_UnregisterFormFactory(unsigned char formType);
}

namespace {
struct FactoryVptr {
  ~FactoryVptr() { g_ConcreteFormFactory_BGSAcousticSpace_16 = vtbl_1417df350; }
};
}

extern "C" void sub_141749970(void) {
  g_ConcreteFormFactory_BGSAcousticSpace_16 = vtbl_14182c450;
  FactoryVptr base;
  IFormFactory_UnregisterFormFactory(0x10);
}
