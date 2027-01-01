// name: ConcreteFormFactory<TESFurniture, 40>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESFurniture, 40>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1418114f0[];

extern "C" void sub_14026fe00(form_factory::Factory<40, ConcreteFormFactory_TESFurniture_40_vftable>* self) noexcept { self->~Factory(); }
