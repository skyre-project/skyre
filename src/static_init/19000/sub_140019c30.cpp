// name: ConcreteFormFactory<TESImageSpaceModifier, 90>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESImageSpaceModifier, 90>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14181f6d8[];
extern "C" char DAT_14181f718[];
extern "C" form_factory::Factory<90, ConcreteFormFactory_TESImageSpaceModifier_90_vftable> DAT_14207b7e8;
extern "C" void ConcreteFormFactory_TESImageSpaceModifier_90_dtor();  // 141748190

extern "C" void sub_140019c30() {
    g_ConcreteFormFactory_TESImageSpaceModifier_90.ConstructStatic(ConcreteObjectFormFactory_TESImageSpaceModifier_90_60_6_vftable, ConcreteFormFactory_TESImageSpaceModifier_90_dtor);
}
