// name: ConcreteFormFactory<TESTopicInfo, 76>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESTopicInfo, 76>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141863438[];
extern "C" form_factory::Factory<76, ConcreteFormFactory_TESTopicInfo_76_vftable> DAT_14209e010;

extern "C" void sub_14174d220() throw(...) { g_ConcreteFormFactory_TESTopicInfo_76.~Factory(); }
