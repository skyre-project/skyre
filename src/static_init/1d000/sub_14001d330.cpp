// name: ConcreteFormFactory<Script, 19>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<Script, 19>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14183a6c8[];
extern "C" char DAT_14183a708[];
extern "C" form_factory::Factory<19, ConcreteFormFactory_Script_19_vftable> DAT_14207e530;
extern "C" void ConcreteFormFactory_Script_19_dtor();  // 14174a4d0

extern "C" void sub_14001d330() {
    g_ConcreteFormFactory_Script_19.ConstructStatic(ConcreteObjectFormFactory_Script_19_66_9_vftable, ConcreteFormFactory_Script_19_dtor);
}
