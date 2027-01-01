// name: ConcreteFormFactory<TESGrass, 37>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESGrass, 37>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141811c08[];
extern "C" char DAT_141811c48[];
extern "C" form_factory::Factory<37, ConcreteFormFactory_TESGrass_37_vftable> DAT_14207ac98;
extern "C" void ConcreteFormFactory_TESGrass_37_dtor();  // 141746090

extern "C" void sub_140016d10() {
    g_ConcreteFormFactory_TESGrass_37.ConstructStatic(ConcreteObjectFormFactory_TESGrass_37_9_3_vftable, ConcreteFormFactory_TESGrass_37_dtor);
}
