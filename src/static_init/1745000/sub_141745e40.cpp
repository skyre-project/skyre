// name: TESCombatStyle::InitFormFactory  // src: GUESS (confidence: medium) (sets ConcreteFormFactory<TESCombatStyle,80> vtable, calls sub_1401e2e400x50 to register it, restores)
// Stores ConcreteFormFactory<TESCombatStyle,80> vtable, calls sub_1401e2e40(0x50), restores IFormFactory vtable and returns it.
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" char DAT_1418100b8[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207abb8;
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_141745e40() {
  try {
    g_ConcreteFormFactory_TESCombatStyle_80 = ConcreteFormFactory_TESCombatStyle_80_vftable;
    IFormFactory_UnregisterFormFactory(0x50);
    g_ConcreteFormFactory_TESCombatStyle_80 = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
}
