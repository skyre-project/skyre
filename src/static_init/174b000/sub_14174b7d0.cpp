#include "global_names.h"
// name: UnregisterFormFactory_Type62  // src: GUESS (confidence: low) (atexit teardown; restores vtables, calls sub_1401e2e400x62 to unregister the factory)
// sub_14174b7d0 -- atexit destructor of a static ConcreteFormFactory (DAT_14209a668, registered by the static
// initialiser sub_14001f730): restore the derived factory vtable, unregister form type 0x62 from the factory
// table (sub_1401e2e40), then drop to the IFormFactory base vtable. Not a function head in the Ghidra/IDA
// databases; generated from the bytes (same shape as sub_141749970).
extern "C" {
extern char vtbl_141859da0[];
extern char vtbl_1417df350[];
extern void* DAT_14209a668;
void IFormFactory_UnregisterFormFactory(unsigned char formType);
}

namespace {
struct FactoryVptr {
  ~FactoryVptr() { g_ConcreteFormFactory_BGSVoiceType_98 = vtbl_1417df350; }
};
}

extern "C" void sub_14174b7d0(void) {
  g_ConcreteFormFactory_BGSVoiceType_98 = vtbl_141859da0;
  FactoryVptr base;
  IFormFactory_UnregisterFormFactory(0x62);
}
