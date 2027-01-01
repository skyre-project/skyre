// name: ConcreteFormFactory<TESNPC, 43>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESNPC, 43>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14185d4b8[];
extern "C" char DAT_14185d4f8[];
extern "C" form_factory::Factory<43, ConcreteFormFactory_TESNPC_43_vftable> DAT_14209c948;
extern "C" void ConcreteFormFactory_TESNPC_43_dtor();  // 14174be80

extern "C" void sub_140020320() {
    g_ConcreteFormFactory_TESNPC_43.ConstructStatic(ConcreteObjectFormFactory_TESNPC_43_13_0_vftable, ConcreteFormFactory_TESNPC_43_dtor);
}
