// name: InitFormFactoryVtable_5D  // src: GUESS (confidence: low) (swaps global vtable, calls sub_1401e2e400x5d, restores vtable, returns IFormFactory vtable)
// Form factory init thunk: set factory global vtable, call sub_1401e2e40(0x5d), reset vtable, return IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_141853270[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_1420992c0;

extern "C" void** sub_14174afd0() {
  try {
    DAT_1420992c0 = ConcreteFormFactory_BGSBodyPartData_93_vftable;
    IFormFactory_UnregisterFormFactory(0x5d);
    DAT_1420992c0 = IFormFactory_vftable;
  } catch (...) {
    throw;
  }
  return (void**)IFormFactory_vftable;
}
