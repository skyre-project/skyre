// name: BGSApparatusFactory::Init  // src: GUESS (confidence: medium) (registers form type index 0x21 apparatus, stores factory vtable in a global, returns it)
// Form-factory init thunk: registers BGSApparatus factory (idx 0x21) and returns IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" char DAT_14180ad00[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207a7d8;
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_141745760() {
  try {
    g_ConcreteFormFactory_BGSApparatus_33 = (void*)ConcreteFormFactory_BGSApparatus_33_vftable;
    IFormFactory_UnregisterFormFactory(0x21);
    g_ConcreteFormFactory_BGSApparatus_33 = (void*)IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
}
