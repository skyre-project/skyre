// name: RegisterTESObjectCONTFactory  // src: GUESS (confidence: medium) (installs a TESObjectCONT factory vtable, calls sub_1401e2e40 with form type 0x1c, then installs the )
// sub_141746c10: install TESObjectCONT form-factory vtable, call sub_1401e2e40(0x1c), install IFormFactory vtable, return it.
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_141817380[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207b068;
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_141746c10() {
  try {
    g_ConcreteFormFactory_TESObjectCONT_28 = ConcreteFormFactory_TESObjectCONT_28_vftable;
    IFormFactory_UnregisterFormFactory(0x1c);
    g_ConcreteFormFactory_TESObjectCONT_28 = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
}
