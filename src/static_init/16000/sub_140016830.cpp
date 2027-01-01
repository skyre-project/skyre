// name: ConcreteFormFactory<BGSTalkingActivator, 25>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSTalkingActivator, 25>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14180f2a0[];
extern "C" char DAT_14180f2e0[];
extern "C" form_factory::Factory<25, ConcreteFormFactory_BGSTalkingActivator_25_vftable> DAT_14207a940;
extern "C" void ConcreteFormFactory_BGSTalkingActivator_25_dtor();  // 141745cd0

extern "C" void sub_140016830() {
    g_ConcreteFormFactory_BGSTalkingActivator_25.ConstructStatic(ConcreteObjectFormFactory_BGSTalkingActivator_25_33_0_vftable, ConcreteFormFactory_BGSTalkingActivator_25_dtor);
}
