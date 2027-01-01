// name: ConcreteFormFactory<BGSMenuIcon, 8>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSMenuIcon, 8>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141832ba0[];
extern "C" char DAT_141832be0[];
extern "C" form_factory::Factory<8, ConcreteFormFactory_BGSMenuIcon_8_vftable> DAT_14207e2d0;
extern "C" void ConcreteFormFactory_BGSMenuIcon_8_dtor();  // 141749e60

extern "C" void sub_14001c620() {
    g_ConcreteFormFactory_BGSMenuIcon_8.ConstructStatic(ConcreteObjectFormFactory_BGSMenuIcon_8_37_9_vftable, ConcreteFormFactory_BGSMenuIcon_8_dtor);
}
