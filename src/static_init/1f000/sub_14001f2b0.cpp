// name: ConcreteFormFactory<BGSRagdoll, 106>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSRagdoll, 106>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141857c18[];
extern "C" char DAT_141857c58[];
extern "C" form_factory::Factory<106, ConcreteFormFactory_BGSRagdoll_106_vftable> DAT_14209a2e8;
extern "C" void ConcreteFormFactory_BGSRagdoll_106_dtor();  // 14174b4e0

extern "C" void sub_14001f2b0() {
    g_ConcreteFormFactory_BGSRagdoll_106.ConstructStatic(ConcreteObjectFormFactory_BGSRagdoll_106_65_9_vftable, ConcreteFormFactory_BGSRagdoll_106_dtor);
}
