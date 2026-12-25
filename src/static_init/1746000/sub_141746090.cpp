// name: TESGrass::RegisterFormFactory  // src: GUESS (confidence: medium) (swaps in ConcreteFormFactory<TESGrass,37> vtable, calls registrar with 0x25, restores IFormFactory v)
// sub_141746090: set off_14207AC98 to ConcreteFormFactory<TESGrass,37> vtable, call sub_1401e2e40(0x25), reset to IFormFactory vtable and return it.
#include "global_names.h"  // global names
extern "C" char DAT_141811c08[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207ac98;
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_141746090() {
  try {
    DAT_14207ac98 = ConcreteFormFactory_TESGrass_37_vftable;
    IFormFactory_UnregisterFormFactory(0x25);
    DAT_14207ac98 = IFormFactory_vftable;
  } catch (...) {
    throw;
  }
  return (void**)IFormFactory_vftable;
}
