// name: ConcreteFormFactory<BGSProjectile, 50>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSProjectile, 50>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14180e518[];

extern "C" void sub_140266710(form_factory::Factory<50, ConcreteFormFactory_BGSProjectile_50_vftable>* self) noexcept { self->~Factory(); }
