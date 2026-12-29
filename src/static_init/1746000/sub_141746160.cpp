// name: TESLevCharacter_RegisterFormFactory  // src: GUESS (confidence: medium) (sets form-factory vtable global, calls initializer with type 44, then restores IFormFactory vtable)
// Sets the form-factory vtable global for TESLevCharacter (type 44), calls its initializer, then resets to IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void* DAT_14207acd0;
extern "C" char DAT_1418128b8[];
extern "C" char DAT_1417df350[];

extern "C" void **sub_141746160() {
  try {
    g_ConcreteFormFactory_TESLevCharacter_44 = ConcreteFormFactory_TESLevCharacter_44_vftable;
    IFormFactory_UnregisterFormFactory(0x2c);
    g_ConcreteFormFactory_TESLevCharacter_44 = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
}
