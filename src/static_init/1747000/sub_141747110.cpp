// name: ConcreteFormFactory<TESObjectMISC, 32>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESObjectMISC, 32>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141818618[];
extern "C" form_factory::Factory<32, ConcreteFormFactory_TESObjectMISC_32_vftable> DAT_14207b130;

extern "C" void sub_141747110() throw(...) { g_ConcreteFormFactory_TESObjectMISC_32.~Factory(); }
