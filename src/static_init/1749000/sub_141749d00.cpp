// name: BGSImpactData_RegisterFormFactory  // src: GUESS (confidence: medium) (swaps a ConcreteFormFactory<BGSImpactData> vtable into the factory slot, calls sub_1401e2e40100 to r)
// sub_141749d00: set off_14207E240 to ConcreteFormFactory<BGSImpactData,100> vtbl, call sub_1401e2e40(100), reset to IFormFactory vtbl, return it.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void* DAT_14207e240;
extern "C" char DAT_1418311c0[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_141749d00() {
  try {
    g_ConcreteFormFactory_BGSImpactData_100 = ConcreteFormFactory_BGSImpactData_100_vftable;
    IFormFactory_UnregisterFormFactory(100);
    g_ConcreteFormFactory_BGSImpactData_100 = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
}
