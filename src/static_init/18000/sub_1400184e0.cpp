// name: ConcreteFormFactory<TESObjectMISC, 32>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESObjectMISC, 32>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141818618[];
extern "C" char DAT_141818658[];
extern "C" form_factory::Factory<32, ConcreteFormFactory_TESObjectMISC_32_vftable> DAT_14207b130;
extern "C" void ConcreteFormFactory_TESObjectMISC_32_dtor();  // 141747110

extern "C" void sub_1400184e0() {
    g_ConcreteFormFactory_TESObjectMISC_32.ConstructStatic(ConcreteObjectFormFactory_TESObjectMISC_32_7_1_vftable, ConcreteFormFactory_TESObjectMISC_32_dtor);
}
