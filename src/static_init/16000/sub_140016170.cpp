// name: ConcreteFormFactory<BGSConstructibleObject, 49>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSConstructibleObject, 49>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14180bb78[];
extern "C" char DAT_14180bbb8[];
extern "C" form_factory::Factory<49, ConcreteFormFactory_BGSConstructibleObject_49_vftable> DAT_14207a7f8;
extern "C" void ConcreteFormFactory_BGSConstructibleObject_49_dtor();  // 1417457e0

extern "C" void sub_140016170() {
    g_ConcreteFormFactory_BGSConstructibleObject_49.ConstructStatic(ConcreteObjectFormFactory_BGSConstructibleObject_49_63_1_vftable, ConcreteFormFactory_BGSConstructibleObject_49_dtor);
}
