// name: RegisterFormFactory_0x5E  // src: GUESS (confidence: low) (swaps factory vtable global, calls sub_1401e2e400x5e registration, restores IFormFactory vtable and )
// sub_141745720: set factory vtable global, call sub_1401e2e40(0x5e), restore to IFormFactory vtable, return it.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_14180a5f8[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207a7c8;

extern "C" void** sub_141745720() {
  try {
    g_ConcreteFormFactory_BGSAddonNode_94 = (void*)ConcreteFormFactory_BGSAddonNode_94_vftable;
    IFormFactory_UnregisterFormFactory((unsigned char)0x5e);
    g_ConcreteFormFactory_BGSAddonNode_94 = (void*)IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
}
