// name: ConcreteFormFactory<BGSSoundCategory, 130>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSSoundCategory, 130>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141834b58[];
extern "C" form_factory::Factory<130, ConcreteFormFactory_BGSSoundCategory_130_vftable> DAT_14207e3b8;

extern "C" void sub_14174a190() throw(...) { g_ConcreteFormFactory_BGSSoundCategory_130.~Factory(); }
