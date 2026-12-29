// name: RegisterFormFactory_Type34  // src: GUESS (confidence: medium) (swaps the form-factory vtable global, calls sub_1401e2e400x34, then restores the IFormFactory vtable)
// Static-init thunk: set form-factory vtable global, call sub_1401e2e40(0x34), restore IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_14181abe8[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207b5d0;

extern "C" void** sub_141747bc0() {
  try {
    g_ConcreteFormFactory_TESSoulGem_52 = ConcreteFormFactory_TESSoulGem_52_vftable;
    IFormFactory_UnregisterFormFactory(0x34);
    g_ConcreteFormFactory_TESSoulGem_52 = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
}
