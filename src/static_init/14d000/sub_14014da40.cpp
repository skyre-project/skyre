// name: ConcreteFormFactory<EnchantmentItem, 21>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<EnchantmentItem, 21>, by its RTTI; the deleting destructor)
#include "form_factory.h"

extern "C" char DAT_1417e1880[];

extern "C" void* sub_14014da40(form_factory::Factory<21, ConcreteFormFactory_EnchantmentItem_21_vftable>* self, unsigned flags) noexcept { return self->DeletingDestructor(flags); }
