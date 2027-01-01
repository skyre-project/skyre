// name: ConcreteFormFactory<TESAmmo, 42>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESAmmo, 42>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14180f8c8[];

extern "C" void sub_1402693c0(form_factory::Factory<42, ConcreteFormFactory_TESAmmo_42_vftable>* self) noexcept { self->~Factory(); }
