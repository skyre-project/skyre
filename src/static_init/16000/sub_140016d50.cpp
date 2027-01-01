// name: ConcreteFormFactory<TESKey, 45>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESKey, 45>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1418121d8[];
extern "C" char DAT_141812218[];
extern "C" form_factory::Factory<45, ConcreteFormFactory_TESKey_45_vftable> DAT_14207aca8;
extern "C" void ConcreteFormFactory_TESKey_45_dtor();  // 1417460d0

extern "C" void sub_140016d50() {
    g_ConcreteFormFactory_TESKey_45.ConstructStatic(ConcreteObjectFormFactory_TESKey_45_19_1_vftable, ConcreteFormFactory_TESKey_45_dtor);
}
