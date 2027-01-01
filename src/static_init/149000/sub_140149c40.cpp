// name: ConcreteFormFactory<EffectSetting, 18>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<EffectSetting, 18>, by its RTTI; the deleting destructor)
#include "form_factory.h"

extern "C" char DAT_1417e1080[];

extern "C" void* sub_140149c40(form_factory::Factory<18, ConcreteFormFactory_EffectSetting_18_vftable>* self, unsigned flags) noexcept { return self->DeletingDestructor(flags); }
