// name: ConcreteFormFactory<BGSNote, 48>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSNote, 48>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1418565c0[];
extern "C" char DAT_141856600[];
extern "C" form_factory::Factory<48, ConcreteFormFactory_BGSNote_48_vftable> DAT_14209a2c8;
extern "C" void ConcreteFormFactory_BGSNote_48_dtor();  // 14174b1c0

extern "C" void sub_14001f020() {
    g_ConcreteFormFactory_BGSNote_48.ConstructStatic(ConcreteObjectFormFactory_BGSNote_48_54_9_vftable, ConcreteFormFactory_BGSNote_48_dtor);
}
