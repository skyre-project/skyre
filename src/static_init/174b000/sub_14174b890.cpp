// name: ConcreteFormFactory<TESClass, 10>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESClass, 10>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14185b250[];
extern "C" form_factory::Factory<10, ConcreteFormFactory_TESClass_10_vftable> DAT_14209c618;

extern "C" void sub_14174b890() throw(...) { g_ConcreteFormFactory_TESClass_10.~Factory(); }
