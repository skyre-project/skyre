// name: TESObjectREFRFactory::~TESObjectREFRFactory  // src: EXE (the vtable it sets is the one of TESObjectREFRFactory, by its RTTI; the deleting destructor)
#include "form_factory.h"

extern "C" char DAT_141825de0[];

extern "C" void* sub_1402dd380(form_factory::Factory<61, TESObjectREFRFactory_vftable, 8>* self, unsigned flags) noexcept { return self->DeletingDestructor(flags); }
