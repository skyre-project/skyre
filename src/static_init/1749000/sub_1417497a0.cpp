// name: ConcreteFormFactory<TESWeather, 54>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESWeather, 54>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14182aeb8[];
extern "C" form_factory::Factory<54, ConcreteFormFactory_TESWeather_54_vftable> DAT_14207bdb0;

extern "C" void sub_1417497a0() throw(...) { g_ConcreteFormFactory_TESWeather_54.~Factory(); }
