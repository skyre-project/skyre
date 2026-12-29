// name: FormFactory_RegisterType_5A  // src: GUESS (confidence: low) (swaps global vtable pointer around sub_1401e2e400x5a, returns IFormFactory vtable, static-init folde)
// Swaps the form-factory vtable global around sub_1401e2e40(0x5a) and returns the IFormFactory vtable.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void* DAT_14207b7e8;
extern "C" char DAT_14181f6d8[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_141748190() {
  try {
    g_ConcreteFormFactory_TESImageSpaceModifier_90 = ConcreteFormFactory_TESImageSpaceModifier_90_vftable;
    IFormFactory_UnregisterFormFactory(0x5a);
    g_ConcreteFormFactory_TESImageSpaceModifier_90 = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
}
