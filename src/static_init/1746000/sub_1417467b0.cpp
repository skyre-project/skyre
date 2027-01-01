// name: ConcreteFormFactory<TESObjectARMA, 102>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESObjectARMA, 102>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141815a40[];
extern "C" form_factory::Factory<102, ConcreteFormFactory_TESObjectARMA_102_vftable> DAT_14207af48;

extern "C" void sub_1417467b0() throw(...) { g_ConcreteFormFactory_TESObjectARMA_102.~Factory(); }
