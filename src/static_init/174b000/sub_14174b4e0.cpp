// name: ConcreteFormFactory<BGSRagdoll, 106>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSRagdoll, 106>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141857c18[];
extern "C" form_factory::Factory<106, ConcreteFormFactory_BGSRagdoll_106_vftable> DAT_14209a2e8;

extern "C" void sub_14174b4e0() throw(...) { g_ConcreteFormFactory_BGSRagdoll_106.~Factory(); }
