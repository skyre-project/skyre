// name: ConcreteFormFactory<TESSound, 15>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESSound, 15>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1418520f8[];

extern "C" void sub_140388890(form_factory::Factory<15, ConcreteFormFactory_TESSound_15_vftable>* self) noexcept { self->~Factory(); }
