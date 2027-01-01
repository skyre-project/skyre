// name: ConcreteFormFactory<TESCombatStyle, 80>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESCombatStyle, 80>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1418100b8[];

extern "C" void sub_14026a850(form_factory::Factory<80, ConcreteFormFactory_TESCombatStyle_80_vftable>* self) noexcept { self->~Factory(); }
