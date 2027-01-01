// name: ActorValueFormFactory::~ActorValueFormFactory  // src: EXE (the vtable it sets is the one of ActorValueFormFactory, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_1418c22a8[];
extern "C" form_factory::Factory<95, ActorValueFormFactory_vftable> DAT_1420b0e98;

extern "C" void sub_14178adc0() throw(...) { g_ActorValueFormFactory.~Factory(); }
