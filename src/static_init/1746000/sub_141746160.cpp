// name: ConcreteFormFactory<TESLevCharacter, 44>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESLevCharacter, 44>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_1418128b8[];
extern "C" form_factory::Factory<44, ConcreteFormFactory_TESLevCharacter_44_vftable> DAT_14207acd0;

extern "C" void sub_141746160() throw(...) { g_ConcreteFormFactory_TESLevCharacter_44.~Factory(); }
