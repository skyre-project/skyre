// name: ConcreteFormFactory<BGSFootstepSet, 111>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSFootstepSet, 111>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141830d80[];
extern "C" char DAT_141830dc0[];
extern "C" form_factory::Factory<111, ConcreteFormFactory_BGSFootstepSet_111_vftable> DAT_14207e230;
extern "C" void ConcreteFormFactory_BGSFootstepSet_111_dtor();  // 141749cb0

extern "C" void sub_14001c430() {
    g_ConcreteFormFactory_BGSFootstepSet_111.ConstructStatic(ConcreteObjectFormFactory_BGSFootstepSet_111_74_6_vftable, ConcreteFormFactory_BGSFootstepSet_111_dtor);
}
