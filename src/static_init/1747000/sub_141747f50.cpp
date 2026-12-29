// name: InitBGSReferenceEffectFormFactory  // src: GUESS (confidence: medium) (static init with form type index 0x39, sets global factory vtable pointer, returns it)
// sub_141747f50: init BGSReferenceEffect form factory (idx 0x39), set global to IFormFactory vtable, return it
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_14181d6c0[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207b770;

extern "C" void** sub_141747f50() {
  try {
    g_ConcreteFormFactory_BGSReferenceEffect_57 = ConcreteFormFactory_BGSReferenceEffect_57_vftable;
    IFormFactory_UnregisterFormFactory(0x39);
    g_ConcreteFormFactory_BGSReferenceEffect_57 = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
}
