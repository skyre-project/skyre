// name: ConcreteFormFactory<TESFurniture, 40>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESFurniture, 40>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_1418114f0[];
extern "C" form_factory::Factory<40, ConcreteFormFactory_TESFurniture_40_vftable> DAT_14207ac70;

extern "C" void sub_141746000() throw(...) { g_ConcreteFormFactory_TESFurniture_40.~Factory(); }
