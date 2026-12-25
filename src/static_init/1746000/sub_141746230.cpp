// name: TESLevSpell::InitFormFactory  // src: GUESS (confidence: medium) (swaps in a TESLevSpell factory vtable, calls registration with type 0x52, restores IFormFactory vtab)
// sub_141746230: install TESLevSpell form-factory vtable, call sub_1401e2e40(0x52), restore IFormFactory vtable and return it.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_141813300[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207ad08;

extern "C" void** sub_141746230() {
  DAT_14207ad08 = (void*)ConcreteFormFactory_TESLevSpell_82_vftable;
  try {
    IFormFactory_UnregisterFormFactory(0x52);
  } catch (...) {
    throw;
  }
  DAT_14207ad08 = (void*)IFormFactory_vftable;
  return (void**)IFormFactory_vftable;
}
