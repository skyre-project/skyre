// name: ConcreteFormFactory<TESWorldSpace, 71>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESWorldSpace, 71>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14182b5a8[];
extern "C" form_factory::Factory<71, ConcreteFormFactory_TESWorldSpace_71_vftable> DAT_14207bdc8;
extern "C" void ConcreteFormFactory_TESWorldSpace_71_dtor();  // 141749920

extern "C" void sub_14001c020() {
    g_ConcreteFormFactory_TESWorldSpace_71.ConstructStatic(nullptr, ConcreteFormFactory_TESWorldSpace_71_dtor);
}
