#include "global_names.h"
// name: ConcreteFormFactory::~ConcreteFormFactory  // src: GUESS (confidence: medium) (atexit teardown restores vtables and unregisters form type 0x6d from the factory table)
// sub_14174a0f0 -- atexit destructor of a static ConcreteFormFactory (DAT_14207e380, registered by the static
// initialiser sub_14001ccb0): restore the derived factory vtable, unregister form type 0x6d from the factory
// table (sub_1401e2e40), then drop to the IFormFactory base vtable. Not a function head in the Ghidra/IDA
// databases; generated from the bytes (same shape as sub_141749970).
extern "C" {
extern char vtbl_1418341d0[];
extern char vtbl_1417df350[];
extern void* DAT_14207e380;
void IFormFactory_UnregisterFormFactory(unsigned char formType);
}

namespace {
struct FactoryVptr {
  ~FactoryVptr() { g_ConcreteFormFactory_BGSMusicType_109 = vtbl_1417df350; }
};
}

extern "C" void sub_14174a0f0(void) {
  g_ConcreteFormFactory_BGSMusicType_109 = vtbl_1418341d0;
  FactoryVptr base;
  IFormFactory_UnregisterFormFactory(0x6d);
}
