// name: ConcreteFormFactory<TESObjectCONT, 28>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESObjectCONT, 28>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141817380[];
extern "C" form_factory::Factory<28, ConcreteFormFactory_TESObjectCONT_28_vftable> DAT_14207b068;

extern "C" void sub_141746c10() throw(...) { g_ConcreteFormFactory_TESObjectCONT_28.~Factory(); }
