// name: ConcreteFormFactory<BGSSoundDescriptorForm, 128>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSSoundDescriptorForm, 128>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_1418350b8[];
extern "C" form_factory::Factory<128, ConcreteFormFactory_BGSSoundDescriptorForm_128_vftable> DAT_14207e3c8;

extern "C" void sub_14174a230() throw(...) { g_ConcreteFormFactory_BGSSoundDescriptorForm_128.~Factory(); }
