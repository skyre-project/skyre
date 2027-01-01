// name: ConcreteFormFactory<TESWaterForm, 84>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESWaterForm, 84>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14182a8f0[];
extern "C" form_factory::Factory<84, ConcreteFormFactory_TESWaterForm_84_vftable> DAT_14207bda0;

extern "C" void sub_141749750() throw(...) { g_ConcreteFormFactory_TESWaterForm_84.~Factory(); }
