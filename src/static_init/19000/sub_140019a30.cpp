// name: ConcreteFormFactory<TESClimate, 55>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESClimate, 55>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14181ee58[];
extern "C" char DAT_14181ee98[];
extern "C" form_factory::Factory<55, ConcreteFormFactory_TESClimate_55_vftable> DAT_14207b7b0;
extern "C" void ConcreteFormFactory_TESClimate_55_dtor();  // 141748060

extern "C" void sub_140019a30() {
    g_ConcreteFormFactory_TESClimate_55.ConstructStatic(ConcreteObjectFormFactory_TESClimate_55_56_7_vftable, ConcreteFormFactory_TESClimate_55_dtor);
}
