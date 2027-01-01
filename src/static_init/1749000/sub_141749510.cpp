// name: TESObjectREFRFactory::~TESObjectREFRFactory  // src: EXE (the vtable it sets is the one of TESObjectREFRFactory, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141825de0[];
extern "C" form_factory::Factory<61, TESObjectREFRFactory_vftable> DAT_14207bb98;

extern "C" void sub_141749510() throw(...) { g_TESObjectREFRFactory.~Factory(); }
