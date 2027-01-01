// name: ConcreteFormFactory<TESObjectCELL, 60>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESObjectCELL, 60>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141821570[];
extern "C" form_factory::Factory<60, ConcreteFormFactory_TESObjectCELL_60_vftable> DAT_14207baf8;
extern "C" void ConcreteFormFactory_TESObjectCELL_60_dtor();  // 141748da0

extern "C" void sub_14001abf0() {
    g_ConcreteFormFactory_TESObjectCELL_60.ConstructStatic(nullptr, ConcreteFormFactory_TESObjectCELL_60_dtor);
}
