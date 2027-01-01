// name: ConcreteFormFactory<TESObjectCONT, 28>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESObjectCONT, 28>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141817380[];
extern "C" char DAT_1418173c0[];
extern "C" form_factory::Factory<28, ConcreteFormFactory_TESObjectCONT_28_vftable> DAT_14207b068;
extern "C" void ConcreteFormFactory_TESObjectCONT_28_dtor();  // 141746c10

extern "C" void sub_140017c40() {
    g_ConcreteFormFactory_TESObjectCONT_28.ConstructStatic(ConcreteObjectFormFactory_TESObjectCONT_28_3_3_vftable, ConcreteFormFactory_TESObjectCONT_28_dtor);
}
