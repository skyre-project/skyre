// name: ConcreteFormFactory<BGSCameraShot, 96>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSCameraShot, 96>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14182cf90[];
extern "C" form_factory::Factory<96, ConcreteFormFactory_BGSCameraShot_96_vftable> DAT_14207be90;

extern "C" void sub_141749ae0() throw(...) { g_ConcreteFormFactory_BGSCameraShot_96.~Factory(); }
