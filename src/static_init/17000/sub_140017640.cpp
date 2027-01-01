// name: ConcreteFormFactory<TESObjectACTI, 24>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESObjectACTI, 24>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141814eb8[];
extern "C" char DAT_141814ef8[];
extern "C" form_factory::Factory<24, ConcreteFormFactory_TESObjectACTI_24_vftable> DAT_14207aea0;
extern "C" void ConcreteFormFactory_TESObjectACTI_24_dtor();  // 1417466d0

extern "C" void sub_140017640() {
    g_ConcreteFormFactory_TESObjectACTI_24.ConstructStatic(ConcreteObjectFormFactory_TESObjectACTI_24_0_3_vftable, ConcreteFormFactory_TESObjectACTI_24_dtor);
}
