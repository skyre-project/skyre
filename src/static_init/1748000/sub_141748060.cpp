// name: RegisterTESClimateFactory  // src: GUESS (confidence: medium) (sets the factory vtable slot, registers form type 0x37 via sub_1401e2e40, then restores the IFormFac)
// sub_141748060: set off_14207B7B0 to ConcreteFormFactory<TESClimate,55> vtbl, register idx 0x37, restore IFormFactory vtbl and return it.
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void* DAT_14207b7b0;
extern "C" char DAT_14181ee58[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_141748060() {
  try {
    DAT_14207b7b0 = (void*)ConcreteFormFactory_TESClimate_55_vftable;
    IFormFactory_UnregisterFormFactory(0x37);
    DAT_14207b7b0 = (void*)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
  return (void**)IFormFactory_vftable;
}
