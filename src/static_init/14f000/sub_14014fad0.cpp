// name: ConcreteFormFactory<IngredientItem, 30>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<IngredientItem, 30>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1417e1f20[];

extern "C" void sub_14014fad0(form_factory::Factory<30, ConcreteFormFactory_IngredientItem_30_vftable>* self) noexcept { self->~Factory(); }
