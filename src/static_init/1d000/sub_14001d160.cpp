// name: ConcreteFormFactory<TESGlobal, 9>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESGlobal, 9>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141839ed8[];
extern "C" char DAT_141839f18[];
extern "C" form_factory::Factory<9, ConcreteFormFactory_TESGlobal_9_vftable> DAT_14207e4f0;
extern "C" void ConcreteFormFactory_TESGlobal_9_dtor();  // 14174a390

extern "C" void sub_14001d160() {
    g_ConcreteFormFactory_TESGlobal_9.ConstructStatic(ConcreteObjectFormFactory_TESGlobal_9_58_4_vftable, ConcreteFormFactory_TESGlobal_9_dtor);
}
