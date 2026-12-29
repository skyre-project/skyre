// name: InitBGSFootstepFactory  // src: GUESS (confidence: medium) (swaps in a ConcreteFormFactory<BGSFootstep> vtable, calls init with index 0x6e, restores the base vt)
// Factory vtable swap thunk: install ConcreteFormFactory<BGSFootstep,110> vtbl, init idx 0x6e, restore IFormFactory vtbl.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_1418309f8[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207e220;

extern "C" void** sub_141749c70() {
  try {
    g_ConcreteFormFactory_BGSFootstep_110 = ConcreteFormFactory_BGSFootstep_110_vftable;
    IFormFactory_UnregisterFormFactory(0x6e);
    g_ConcreteFormFactory_BGSFootstep_110 = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
}
