// name: ConcreteFormFactory<BGSEncounterZone, 103>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSEncounterZone, 103>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14181b6b0[];
extern "C" char DAT_14181b6f0[];
extern "C" form_factory::Factory<103, ConcreteFormFactory_BGSEncounterZone_103_vftable> DAT_14207b5e0;
extern "C" void ConcreteFormFactory_BGSEncounterZone_103_dtor();  // 141747c50

extern "C" void sub_1400195a0() {
    g_ConcreteFormFactory_BGSEncounterZone_103.ConstructStatic(ConcreteObjectFormFactory_BGSEncounterZone_103_61_7_vftable, ConcreteFormFactory_BGSEncounterZone_103_dtor);
}
