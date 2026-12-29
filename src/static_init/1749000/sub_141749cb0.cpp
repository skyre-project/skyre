// name: StaticInit_BGSFootstepSetFormFactory  // src: GUESS (confidence: medium) (swaps in a ConcreteFormFactory vtable, registers index 0x6F 111, then restores the IFormFactory vtab)
// sub_141749cb0: install ConcreteFormFactory<BGSFootstepSet,111> vtable, call sub_1401e2e40(0x6F), restore IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" char DAT_141830d80[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207e230;
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_141749cb0(void) {
  try {
    g_ConcreteFormFactory_BGSFootstepSet_111 = ConcreteFormFactory_BGSFootstepSet_111_vftable;
    IFormFactory_UnregisterFormFactory(0x6F);
    g_ConcreteFormFactory_BGSFootstepSet_111 = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
}
