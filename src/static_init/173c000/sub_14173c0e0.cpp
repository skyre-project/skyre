// name: ConcreteFormFactory<BGSDualCastData, 129>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSDualCastData, 129>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_1417dfad8[];
extern "C" form_factory::Factory<129, ConcreteFormFactory_BGSDualCastData_129_vftable> DAT_142076010;

extern "C" void sub_14173c0e0() throw(...) { g_ConcreteFormFactory_BGSDualCastData_129.~Factory(); }
