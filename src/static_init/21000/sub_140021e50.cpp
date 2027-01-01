// name: ConcreteFormFactory<TESRace, 14>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESRace, 14>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1418610e8[];
extern "C" char DAT_141861128[];
extern "C" form_factory::Factory<14, ConcreteFormFactory_TESRace_14_vftable> DAT_14209ccd8;
extern "C" void ConcreteFormFactory_TESRace_14_dtor();  // 14174cc50

extern "C" void sub_140021e50() {
    g_ConcreteFormFactory_TESRace_14.ConstructStatic(ConcreteObjectFormFactory_TESRace_14_50_5_vftable, ConcreteFormFactory_TESRace_14_dtor);
}
