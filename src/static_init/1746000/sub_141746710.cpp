// name: ConcreteFormFactory<TESObjectANIO, 83>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESObjectANIO, 83>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141815528[];
extern "C" form_factory::Factory<83, ConcreteFormFactory_TESObjectANIO_83_vftable> DAT_14207af20;

extern "C" void sub_141746710() throw(...) { g_ConcreteFormFactory_TESObjectANIO_83.~Factory(); }
