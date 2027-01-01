// name: ConcreteFormFactory<BGSAction, 6>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSAction, 6>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141852918[];
extern "C" char DAT_141852958[];
extern "C" form_factory::Factory<6, ConcreteFormFactory_BGSAction_6_vftable> DAT_142099270;
extern "C" void ConcreteFormFactory_BGSAction_6_dtor();  // 14174af50

extern "C" void sub_14001ea60() {
    g_ConcreteFormFactory_BGSAction_6.ConstructStatic(ConcreteObjectFormFactory_BGSAction_6_76_0_vftable, ConcreteFormFactory_BGSAction_6_dtor);
}
