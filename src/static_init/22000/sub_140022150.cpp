// name: ConcreteFormFactory<TESTopic, 75>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESTopic, 75>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141862678[];
extern "C" form_factory::Factory<75, ConcreteFormFactory_TESTopic_75_vftable> DAT_14209de80;
extern "C" void ConcreteFormFactory_TESTopic_75_dtor();  // 14174cf30

extern "C" void sub_140022150() {
    g_ConcreteFormFactory_TESTopic_75.ConstructStatic(nullptr, ConcreteFormFactory_TESTopic_75_dtor);
}
