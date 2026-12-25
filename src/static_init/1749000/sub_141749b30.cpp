// name: BGSCollisionLayer_RegisterFormFactory  // src: GUESS (confidence: medium) (installs BGSCollisionLayer factory vtable, registers form type 0x84, then restores the IFormFactory )
// Form-factory init thunk: installs ConcreteFormFactory<BGSCollisionLayer,132> vtable, registers idx 0x84, restores IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_14182d630[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207bef0;

extern "C" void** sub_141749b30() {
  try {
    DAT_14207bef0 = ConcreteFormFactory_BGSCollisionLayer_132_vftable;
    IFormFactory_UnregisterFormFactory(0x84);
  } catch (...) {
    throw;
  }
  DAT_14207bef0 = IFormFactory_vftable;
  return (void**)IFormFactory_vftable;
}
