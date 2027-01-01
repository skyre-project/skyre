// name: ConcreteFormFactory<AlchemyItem, 46>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<AlchemyItem, 46>, by its RTTI; the deleting destructor)
#include "form_factory.h"

extern "C" char DAT_1417df2c8[];

extern "C" void* sub_140145690(form_factory::Factory<46, ConcreteFormFactory_AlchemyItem_46_vftable>* self, unsigned flags) noexcept { return self->DeletingDestructor(flags); }
