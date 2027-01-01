// name: ConcreteFormFactory<BGSArtObject, 125>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSArtObject, 125>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14180b3e0[];
extern "C" char DAT_14180b420[];
extern "C" form_factory::Factory<125, ConcreteFormFactory_BGSArtObject_125_vftable> DAT_14207a7e8;
extern "C" void ConcreteFormFactory_BGSArtObject_125_dtor();  // 1417457a0

extern "C" void sub_140016130() {
    g_ConcreteFormFactory_BGSArtObject_125.ConstructStatic(ConcreteObjectFormFactory_BGSArtObject_125_84_4_vftable, ConcreteFormFactory_BGSArtObject_125_dtor);
}
