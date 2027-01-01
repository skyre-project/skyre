// name: ConcreteFormFactory<NavMesh, 73>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<NavMesh, 73>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_1418d8a30[];
extern "C" form_factory::Factory<73, ConcreteFormFactory_NavMesh_73_vftable> DAT_1420b2ff8;

extern "C" void sub_14178d460() throw(...) { g_ConcreteFormFactory_NavMesh_73.~Factory(); }
