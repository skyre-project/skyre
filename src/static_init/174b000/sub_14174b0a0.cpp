// name: ConcreteFormFactory<BGSHeadPart, 12>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSHeadPart, 12>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141855178[];
extern "C" form_factory::Factory<12, ConcreteFormFactory_BGSHeadPart_12_vftable> DAT_14209a220;

extern "C" void sub_14174b0a0() throw(...) { g_ConcreteFormFactory_BGSHeadPart_12.~Factory(); }
