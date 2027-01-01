// name: ConcreteFormFactory<TESLoadScreen, 81>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESLoadScreen, 81>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14183a2a8[];
extern "C" form_factory::Factory<81, ConcreteFormFactory_TESLoadScreen_81_vftable> DAT_14207e500;

extern "C" void sub_14174a3e0() throw(...) { g_ConcreteFormFactory_TESLoadScreen_81.~Factory(); }
