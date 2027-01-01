// name: ConcreteFormFactory<BGSAssociationType, 123>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSAssociationType, 123>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141852cf0[];

extern "C" void sub_1403897c0(form_factory::Factory<123, ConcreteFormFactory_BGSAssociationType_123_vftable>* self) noexcept { self->~Factory(); }
