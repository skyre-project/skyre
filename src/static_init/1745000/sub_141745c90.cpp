// name: ConcreteFormFactory<BGSStaticCollection, 35>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSStaticCollection, 35>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14180ed48[];
extern "C" form_factory::Factory<35, ConcreteFormFactory_BGSStaticCollection_35_vftable> DAT_14207a930;

extern "C" void sub_141745c90() throw(...) { g_ConcreteFormFactory_BGSStaticCollection_35.~Factory(); }
