// name: ConcreteFormFactory<BGSOutfit, 124>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSOutfit, 124>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14180e0a8[];
extern "C" char DAT_14180e0e8[];
extern "C" form_factory::Factory<124, ConcreteFormFactory_BGSOutfit_124_vftable> DAT_14207a898;
extern "C" void ConcreteFormFactory_BGSOutfit_124_dtor();  // 141745a70

extern "C" void sub_1400164c0() {
    g_ConcreteFormFactory_BGSOutfit_124.ConstructStatic(ConcreteObjectFormFactory_BGSOutfit_124_83_1_vftable, ConcreteFormFactory_BGSOutfit_124_dtor);
}
