// name: InitBGSHeadPartFormFactory  // src: GUESS (confidence: medium) (sets a factory slot, calls registrar with type id 12, then returns the factory vtable pointer)
// sub_14174b0a0: init ConcreteFormFactory<BGSHeadPart,12> slot, call registrar(12), set IFormFactory vtable, return it.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_141855178[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14209a220;

extern "C" void** sub_14174b0a0() {
  try {
    DAT_14209a220 = ConcreteFormFactory_BGSHeadPart_12_vftable;
    IFormFactory_UnregisterFormFactory(12);
    DAT_14209a220 = IFormFactory_vftable;
  } catch (...) {
    throw;
  }
  return (void**)IFormFactory_vftable;
}
