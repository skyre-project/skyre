// name: RegisterBGSHazardFormFactory  // src: GUESS (confidence: medium) (Sets the factory global to a BGSHazard vtable, calls sub_1401e2e400x33 to register form type 51, the)
// sub_141745950: set off_14207A828 to ConcreteFormFactory<BGSHazard,51> vtable, call sub_1401e2e40(0x33), set it to IFormFactory vtable and return that.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_14180cb80[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207a828;

extern "C" void** sub_141745950() {
  try {
    g_ConcreteFormFactory_BGSHazard_51 = ConcreteFormFactory_BGSHazard_51_vftable;
    IFormFactory_UnregisterFormFactory(0x33);
    g_ConcreteFormFactory_BGSHazard_51 = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
}
