// name: ConcreteFormFactory<BGSExplosion, 87>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSExplosion, 87>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14180c5f8[];
extern "C" char DAT_14180c638[];
extern "C" form_factory::Factory<87, ConcreteFormFactory_BGSExplosion_87_vftable> DAT_14207a818;
extern "C" void ConcreteFormFactory_BGSExplosion_87_dtor();  // 141745860

extern "C" void sub_1400161f0() {
    g_ConcreteFormFactory_BGSExplosion_87.ConstructStatic(ConcreteObjectFormFactory_BGSExplosion_87_34_6_vftable, ConcreteFormFactory_BGSExplosion_87_dtor);
}
