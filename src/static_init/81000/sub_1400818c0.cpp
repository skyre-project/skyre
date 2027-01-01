// name: ActorValueFormFactory::StaticInit  // src: EXE (the object it constructs is the static one of ActorValueFormFactory, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1418c22a8[];
extern "C" form_factory::Factory<95, ActorValueFormFactory_vftable> DAT_1420b0e98;
extern "C" void ActorValueFormFactory_dtor();  // 14178adc0

extern "C" void sub_1400818c0() {
    g_ActorValueFormFactory.ConstructStatic(nullptr, ActorValueFormFactory_dtor);
}
