// name: ConcreteFormFactory<BGSColorForm, 133>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSColorForm, 133>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14182db20[];
extern "C" form_factory::Factory<133, ConcreteFormFactory_BGSColorForm_133_vftable> DAT_14207bf30;

extern "C" void sub_141749b70() throw(...) { g_ConcreteFormFactory_BGSColorForm_133.~Factory(); }
