#include "global_names.h"
// name: ConcreteFormFactory::AtExitDestructor  // src: GUESS (confidence: medium) (restores derived vtable, unregisters form type 0x78 via sub_1401e2e40, then resets base vtable)
// sub_14174b050 -- atexit destructor of a static ConcreteFormFactory (DAT_14209a210, registered by the static
// initialiser sub_14001ee70): restore the derived factory vtable, unregister form type 0x78 from the factory
// table (sub_1401e2e40), then drop to the IFormFactory base vtable. Not a function head in the Ghidra/IDA
// databases; generated from the bytes (same shape as sub_141749970).
extern "C" {
extern char vtbl_141854d28[];
extern char vtbl_1417df350[];
extern void* DAT_14209a210;
void IFormFactory_UnregisterFormFactory(unsigned char formType);
}

namespace {
struct FactoryVptr {
  ~FactoryVptr() { g_ConcreteFormFactory_BGSEquipSlot_120 = vtbl_1417df350; }
};
}

extern "C" void sub_14174b050(void) {
  g_ConcreteFormFactory_BGSEquipSlot_120 = vtbl_141854d28;
  FactoryVptr base;
  IFormFactory_UnregisterFormFactory(0x78);
}
