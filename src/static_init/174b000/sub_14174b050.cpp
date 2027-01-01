// name: ConcreteFormFactory<BGSEquipSlot, 120>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSEquipSlot, 120>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141854d28[];
extern "C" form_factory::Factory<120, ConcreteFormFactory_BGSEquipSlot_120_vftable> DAT_14209a210;

extern "C" void sub_14174b050() throw(...) { g_ConcreteFormFactory_BGSEquipSlot_120.~Factory(); }
