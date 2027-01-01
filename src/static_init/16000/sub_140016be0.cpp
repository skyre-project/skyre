// name: ConcreteFormFactory<TESFlora, 39>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESFlora, 39>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141810f38[];
extern "C" char DAT_141810f78[];
extern "C" form_factory::Factory<39, ConcreteFormFactory_TESFlora_39_vftable> DAT_14207ac60;
extern "C" void ConcreteFormFactory_TESFlora_39_dtor();  // 141745fb0

extern "C" void sub_140016be0() {
    g_ConcreteFormFactory_TESFlora_39.ConstructStatic(ConcreteObjectFormFactory_TESFlora_39_21_3_vftable, ConcreteFormFactory_TESFlora_39_dtor);
}
