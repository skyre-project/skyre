// name: StaticInit_IFormFactory_Type18  // src: GUESS (confidence: low) (sets factory vtable global, calls sub_1401e2e400x18 to register type, then resets vtable)
// sub_1417466d0: set factory vtable global, call sub_1401e2e40(0x18), set IFormFactory vtable global.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_141814eb8[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207aea0;

extern "C" void sub_1417466d0() {
  try {
    g_ConcreteFormFactory_TESObjectACTI_24 = ConcreteFormFactory_TESObjectACTI_24_vftable;
    IFormFactory_UnregisterFormFactory(0x18);
    g_ConcreteFormFactory_TESObjectACTI_24 = IFormFactory_vftable;
  } catch (...) {
    throw;
  }
}
