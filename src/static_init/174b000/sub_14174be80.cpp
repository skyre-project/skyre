// name: IFormFactory::InitStaticVtable  // src: GUESS (confidence: low) (swaps the global vtable around a single call with 0x2B, returns the IFormFactory vtable)
// Sets the form-factory vtable global around a call to sub_1401e2e40(0x2B) and returns the IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void* DAT_14209c948;
extern "C" char DAT_14185d4b8[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_14174be80() {
  try {
    g_ConcreteFormFactory_TESNPC_43 = ConcreteFormFactory_TESNPC_43_vftable;
    IFormFactory_UnregisterFormFactory(0x2B);
    g_ConcreteFormFactory_TESNPC_43 = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
}
