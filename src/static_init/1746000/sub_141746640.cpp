// name: IFormFactory::RegisterFormFactoryType  // src: GUESS (confidence: low) (swaps global factory vtable around sub_1401e2e400x1f, then returns the IFormFactory vtable)
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_141813a58[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207ae28;

// Swaps the global form-factory vtable around a call to sub_1401e2e40(0x1f); returns the IFormFactory vtable.
extern "C" void** sub_141746640() {
  try {
    g_ConcreteFormFactory_TESObjectLIGH_31 = ConcreteFormFactory_TESObjectLIGH_31_vftable;
    IFormFactory_UnregisterFormFactory(0x1f);
    g_ConcreteFormFactory_TESObjectLIGH_31 = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
}
