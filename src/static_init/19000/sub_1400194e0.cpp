// name: ConcreteFormFactory<TESSoulGem, 52>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESSoulGem, 52>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14181abe8[];
extern "C" char DAT_14181ac28[];
extern "C" form_factory::Factory<52, ConcreteFormFactory_TESSoulGem_52_vftable> DAT_14207b5d0;
extern "C" void ConcreteFormFactory_TESSoulGem_52_dtor();  // 141747bc0

extern "C" void sub_1400194e0() {
    g_ConcreteFormFactory_TESSoulGem_52.ConstructStatic(ConcreteObjectFormFactory_TESSoulGem_52_97_1_vftable, ConcreteFormFactory_TESSoulGem_52_dtor);
}
