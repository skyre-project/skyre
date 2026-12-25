// name: IFormFactory::RegisterFactoryForType0x5F  // src: GUESS (confidence: low) (swaps global factory vtable around sub_1401e2e400x5f, returns IFormFactory vtable)
// sub_14178adc0: swaps the global form-factory vtable pointer around sub_1401e2e40(0x5f) and returns the IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void* DAT_1420b0e98;
extern "C" char DAT_1418c22a8[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_14178adc0() {
  try {
    DAT_1420b0e98 = ActorValueFormFactory_vftable;
    IFormFactory_UnregisterFormFactory(0x5f);
    DAT_1420b0e98 = IFormFactory_vftable;
  } catch (...) {
    throw;
  }
  return (void**)IFormFactory_vftable;
}
