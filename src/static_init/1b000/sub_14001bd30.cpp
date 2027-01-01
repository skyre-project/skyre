// name: ConcreteFormFactory<TESWaterForm, 84>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESWaterForm, 84>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14182a8f0[];
extern "C" char DAT_14182a930[];
extern "C" form_factory::Factory<84, ConcreteFormFactory_TESWaterForm_84_vftable> DAT_14207bda0;
extern "C" void ConcreteFormFactory_TESWaterForm_84_dtor();  // 141749750

extern "C" void sub_14001bd30() {
    g_ConcreteFormFactory_TESWaterForm_84.ConstructStatic(ConcreteObjectFormFactory_TESWaterForm_84_29_7_vftable, ConcreteFormFactory_TESWaterForm_84_dtor);
}
