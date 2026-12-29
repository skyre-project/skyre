// name: RegisterTESObjectCELLFormFactory  // src: GUESS (confidence: medium) (swaps in the CELL factory vtable, calls sub_1401e2e400x3c for form type 60 CELL, then restores the b)
// Factory vtable swap: install ConcreteFormFactory<TESObjectCELL,60> vtable, call sub_1401e2e40(0x3c), restore IFormFactory vtable and return it.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_14207baf8;
extern "C" char DAT_141821570[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_141748da0() {
  try {
    g_ConcreteFormFactory_TESObjectCELL_60 = ConcreteFormFactory_TESObjectCELL_60_vftable;
    IFormFactory_UnregisterFormFactory(0x3c);
    g_ConcreteFormFactory_TESObjectCELL_60 = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
}
