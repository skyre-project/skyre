// name: ConcreteFormFactory<BGSFootstep, 110>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSFootstep, 110>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1418309f8[];
extern "C" char DAT_141830a38[];
extern "C" form_factory::Factory<110, ConcreteFormFactory_BGSFootstep_110_vftable> DAT_14207e220;
extern "C" void ConcreteFormFactory_BGSFootstep_110_dtor();  // 141749c70

extern "C" void sub_14001c3f0() {
    g_ConcreteFormFactory_BGSFootstep_110.ConstructStatic(ConcreteObjectFormFactory_BGSFootstep_110_73_6_vftable, ConcreteFormFactory_BGSFootstep_110_dtor);
}
