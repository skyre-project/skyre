// name: RegisterTESLoadScreenFactory  // src: GUESS (confidence: medium) (swaps global factory vtable to TESLoadScreen, calls registration with type index 0x51, restores IFor)
// sub_14174a3e0: sets off_14207E500 to TESLoadScreen factory vtable, calls sub_1401e2e40(0x51), resets to IFormFactory vtable, returns it.
#include "global_names.h"  // global names
extern "C" char DAT_14183a2a8[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207e500;
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_14174a3e0() {
  try {
    DAT_14207e500 = ConcreteFormFactory_TESLoadScreen_81_vftable;
    IFormFactory_UnregisterFormFactory(0x51);
    DAT_14207e500 = IFormFactory_vftable;
  } catch (...) {
    throw;
  }
  return (void**)IFormFactory_vftable;
}
