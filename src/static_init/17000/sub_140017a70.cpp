// name: ConcreteFormFactory<TESObjectARMO, 26>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESObjectARMO, 26>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141816018[];
extern "C" char DAT_141816058[];
extern "C" form_factory::Factory<26, ConcreteFormFactory_TESObjectARMO_26_vftable> DAT_14207b048;
extern "C" void ConcreteFormFactory_TESObjectARMO_26_dtor();  // 1417469e0

extern "C" void sub_140017a70() {
    g_ConcreteFormFactory_TESObjectARMO_26.ConstructStatic(ConcreteObjectFormFactory_TESObjectARMO_26_1_1_vftable, ConcreteFormFactory_TESObjectARMO_26_dtor);
}
