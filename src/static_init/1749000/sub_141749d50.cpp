// name: RegisterBGSImpactDataSetFactory  // src: GUESS (confidence: medium) (temporarily swaps factory vtable global to BGSImpactDataSet, calls registrar with 0x65, restores IFo)
// sub_141749d50: set off_14207E250 to BGSImpactDataSet factory vtable, call sub_1401e2e40(0x65), restore to IFormFactory vtable, return it.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void* DAT_14207e250;
extern "C" char DAT_1418315b0[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_141749d50() {
  try {
    DAT_14207e250 = ConcreteFormFactory_BGSImpactDataSet_101_vftable;
    IFormFactory_UnregisterFormFactory(0x65);
    DAT_14207e250 = IFormFactory_vftable;
  } catch (...) {
    throw;
  }
  return (void**)IFormFactory_vftable;
}
