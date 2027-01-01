// name: ConcreteFormFactory<TESQuest, 77>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESQuest, 77>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14185fc38[];
extern "C" char DAT_14185fc78[];
extern "C" form_factory::Factory<77, ConcreteFormFactory_TESQuest_77_vftable> DAT_14209cc70;
extern "C" void ConcreteFormFactory_TESQuest_77_dtor();  // 14174c670

extern "C" void sub_140021060() {
    g_ConcreteFormFactory_TESQuest_77.ConstructStatic(ConcreteObjectFormFactory_TESQuest_77_46_5_vftable, ConcreteFormFactory_TESQuest_77_dtor);
}
