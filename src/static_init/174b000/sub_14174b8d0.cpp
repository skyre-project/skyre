// name: ConcreteFormFactory_TESEyes_StaticInit  // src: GUESS (confidence: medium) (swaps in a ConcreteFormFactory vtable, calls registrar with form type 13, restores IFormFactory vtab)
// Static-init thunk: installs ConcreteFormFactory<TESEyes,13> vtable, calls registrar(13), restores IFormFactory vtable.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_14209c628;
extern "C" char DAT_14185b690[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_14174b8d0() {
  try {
    g_ConcreteFormFactory_TESEyes_13 = ConcreteFormFactory_TESEyes_13_vftable;
    IFormFactory_UnregisterFormFactory(13);
    g_ConcreteFormFactory_TESEyes_13 = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
}
