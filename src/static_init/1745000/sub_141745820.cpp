// name: InitBGSDebrisFormFactory  // src: GUESS (confidence: medium) (installs BGSDebris factory vtable, allocates 0x58 via sub_1401e2e40, then resets the global to the I)
// sub_141745820: install BGSDebris concrete form factory vtable, allocate 0x58 via sub_1401e2e40, then reset slot to IFormFactory vtable and return it.
#include "global_names.h"  // global names
extern "C" char DAT_14180bfe8[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207a808;
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void **sub_141745820() {
  try {
    g_ConcreteFormFactory_BGSDebris_88 = ConcreteFormFactory_BGSDebris_88_vftable;
    IFormFactory_UnregisterFormFactory(0x58);
    g_ConcreteFormFactory_BGSDebris_88 = IFormFactory_vftable;
    return (void **)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
}
