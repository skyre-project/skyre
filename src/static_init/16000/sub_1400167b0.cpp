// name: ConcreteFormFactory<BGSProjectile, 50>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSProjectile, 50>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14180e518[];
extern "C" char DAT_14180e558[];
extern "C" form_factory::Factory<50, ConcreteFormFactory_BGSProjectile_50_vftable> DAT_14207a8a8;
extern "C" void ConcreteFormFactory_BGSProjectile_50_dtor();  // 141745c50

extern "C" void sub_1400167b0() {
    g_ConcreteFormFactory_BGSProjectile_50.ConstructStatic(ConcreteObjectFormFactory_BGSProjectile_50_32_6_vftable, ConcreteFormFactory_BGSProjectile_50_dtor);
}
