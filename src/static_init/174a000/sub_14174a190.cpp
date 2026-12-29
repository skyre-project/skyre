// name: InitFormFactory_0x82  // src: GUESS (confidence: low) (swaps a global factory vtable around a call with index 0x82, returns the IFormFactory vtable)
#include "global_names.h"  // global names
extern "C" char DAT_141834b58[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207e3b8;
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

// Factory vtable swap around sub_1401e2e40(0x82); returns IFormFactory vtable.
extern "C" void** sub_14174a190() {
  try {
    g_ConcreteFormFactory_BGSSoundCategory_130 = (void*)ConcreteFormFactory_BGSSoundCategory_130_vftable;
    IFormFactory_UnregisterFormFactory(0x82);
    g_ConcreteFormFactory_BGSSoundCategory_130 = (void*)IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
}
