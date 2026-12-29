// name: RegisterFormFactory  // src: GUESS (confidence: low) (swaps the form-factory vtable global around a call with index 0x76, then returns the IFormFactory vt)
// Sets the form-factory vtable global around a call to sub_1401e2e40(0x76) and returns the IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void* DAT_142099260;
extern "C" char DAT_141852530[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_14174af10() {
  try {
    g_ConcreteFormFactory_TESWordOfPower_118 = ConcreteFormFactory_TESWordOfPower_118_vftable;
    IFormFactory_UnregisterFormFactory(0x76);
    g_ConcreteFormFactory_TESWordOfPower_118 = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
}
