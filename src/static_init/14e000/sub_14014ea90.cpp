// name: ConcreteFormFactory<IngredientItem, 30>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<IngredientItem, 30>, by its RTTI; the deleting destructor)
#include "form_factory.h"

extern "C" char DAT_1417e1f20[];

extern "C" void* sub_14014ea90(form_factory::Factory<30, ConcreteFormFactory_IngredientItem_30_vftable>* self, unsigned flags) noexcept { return self->DeletingDestructor(flags); }
