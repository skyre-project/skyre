// name: ConcreteFormFactory<TESObjectACTI, 24>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESObjectACTI, 24>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141814eb8[];
extern "C" form_factory::Factory<24, ConcreteFormFactory_TESObjectACTI_24_vftable> DAT_14207aea0;

extern "C" void sub_1417466d0() throw(...) { g_ConcreteFormFactory_TESObjectACTI_24.~Factory(); }
