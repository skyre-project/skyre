// name: ConcreteFormFactory<TESWeather, 54>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESWeather, 54>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14182aeb8[];
extern "C" char DAT_14182aef8[];
extern "C" form_factory::Factory<54, ConcreteFormFactory_TESWeather_54_vftable> DAT_14207bdb0;
extern "C" void ConcreteFormFactory_TESWeather_54_dtor();  // 1417497a0

extern "C" void sub_14001bdb0() {
    g_ConcreteFormFactory_TESWeather_54.ConstructStatic(ConcreteObjectFormFactory_TESWeather_54_55_7_vftable, ConcreteFormFactory_TESWeather_54_dtor);
}
