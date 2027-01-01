// name: ConcreteFormFactory<TESRegion, 58>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESRegion, 58>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1418090c8[];
extern "C" form_factory::Factory<58, ConcreteFormFactory_TESRegion_58_vftable> DAT_14207a7b8;
extern "C" void ConcreteFormFactory_TESRegion_58_dtor();  // 1417456d0

extern "C" void sub_140016030() {
    g_ConcreteFormFactory_TESRegion_58.ConstructStatic(nullptr, ConcreteFormFactory_TESRegion_58_dtor);
}
