// name: ConcreteFormFactory<BGSMaterialType, 99>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSMaterialType, 99>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141832728[];
extern "C" form_factory::Factory<99, ConcreteFormFactory_BGSMaterialType_99_vftable> DAT_14207e2c0;

extern "C" void sub_141749e20() throw(...) { g_ConcreteFormFactory_BGSMaterialType_99.~Factory(); }
