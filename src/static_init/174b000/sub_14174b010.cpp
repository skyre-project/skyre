// name: IFormFactory_RegisterTypeStaticInit  // src: GUESS (confidence: low) (swaps a global vtable pointer around a fixed-index call 0x73, then returns the restored vtable)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141853988[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_1420992d0;
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

// Swap the form-factory vtable global around a call to sub_1401e2e40(0x73); returns IFormFactory vtable.
extern "C" void** sub_14174b010() {
  try {
    DAT_1420992d0 = ConcreteFormFactory_BGSDialogueBranch_115_vftable;
    IFormFactory_UnregisterFormFactory(0x73);
    DAT_1420992d0 = IFormFactory_vftable;
  } catch (...) {
    throw;
  }
  return (void**)IFormFactory_vftable;
}
