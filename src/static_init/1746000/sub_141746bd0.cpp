// name: ConcreteFormFactory<TESObjectBOOK, 27>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESObjectBOOK, 27>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141816a60[];
extern "C" form_factory::Factory<27, ConcreteFormFactory_TESObjectBOOK_27_vftable> DAT_14207b058;

extern "C" void sub_141746bd0() throw(...) { g_ConcreteFormFactory_TESObjectBOOK_27.~Factory(); }
