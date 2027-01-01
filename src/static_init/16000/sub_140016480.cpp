// name: ConcreteFormFactory<BGSMovableStatic, 36>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSMovableStatic, 36>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14180db98[];
extern "C" char DAT_14180dbd8[];
extern "C" form_factory::Factory<36, ConcreteFormFactory_BGSMovableStatic_36_vftable> DAT_14207a888;
extern "C" void ConcreteFormFactory_BGSMovableStatic_36_dtor();  // 141745a30

extern "C" void sub_140016480() {
    g_ConcreteFormFactory_BGSMovableStatic_36.ConstructStatic(ConcreteObjectFormFactory_BGSMovableStatic_36_42_3_vftable, ConcreteFormFactory_BGSMovableStatic_36_dtor);
}
