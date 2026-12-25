// name: InitBGSTalkingActivatorFactory  // src: GUESS (confidence: medium) (swaps IFormFactory vtable around a call with index 0x19 for BGSTalkingActivator; static-init folder)
// sub_141745cd0: install ConcreteFormFactory<BGSTalkingActivator,25> vtable, call init(0x19), reinstall IFormFactory vtable
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_14180f2a0[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207a940;

extern "C" void** sub_141745cd0() {
  try {
    DAT_14207a940 = ConcreteFormFactory_BGSTalkingActivator_25_vftable;
    IFormFactory_UnregisterFormFactory(0x19);
    DAT_14207a940 = IFormFactory_vftable;
  } catch (...) {
    throw;
  }
  return (void**)IFormFactory_vftable;
}
