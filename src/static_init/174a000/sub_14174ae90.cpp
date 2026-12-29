// name: RegisterFormFactory_0x77  // src: GUESS (confidence: medium) (swaps global vtable, calls sub_1401e2e400x77 to register, restores IFormFactory vtable and returns i)
// sub_14174ae90: set form-factory vtable global, call sub_1401e2e40(0x77), restore IFormFactory vtable and return it.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void* DAT_142099240;
extern "C" char DAT_1418518d0[];
extern "C" char DAT_1417df350[];

extern "C" void **sub_14174ae90() {
  try {
    g_ConcreteFormFactory_TESShout_119 = ConcreteFormFactory_TESShout_119_vftable;
    IFormFactory_UnregisterFormFactory(0x77);
    g_ConcreteFormFactory_TESShout_119 = IFormFactory_vftable;
    return (void **)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
}
