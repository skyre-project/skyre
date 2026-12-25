// name: RegisterFormFactoryType_4D  // src: GUESS (confidence: low) (swaps factory vtable global, calls registrar with 0x4d, restores, returns vtable)
// sub_14174c670: swap factory vtable global around call to sub_1401e2e40(0x4d); returns IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_14185fc38[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14209cc70;

extern "C" void** sub_14174c670() {
  try {
    DAT_14209cc70 = ConcreteFormFactory_TESQuest_77_vftable;
    IFormFactory_UnregisterFormFactory(0x4d);
    DAT_14209cc70 = IFormFactory_vftable;
  } catch (...) {
    throw;
  }
  return (void**)IFormFactory_vftable;
}
