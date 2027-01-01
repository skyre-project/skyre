// name: ConcreteFormFactory<BGSMessage, 105>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSMessage, 105>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141832ff8[];
extern "C" char DAT_141833038[];
extern "C" form_factory::Factory<105, ConcreteFormFactory_BGSMessage_105_vftable> DAT_14207e2f8;
extern "C" void ConcreteFormFactory_BGSMessage_105_dtor();  // 141749ef0

extern "C" void sub_14001c6d0() {
    g_ConcreteFormFactory_BGSMessage_105.ConstructStatic(ConcreteObjectFormFactory_BGSMessage_105_62_4_vftable, ConcreteFormFactory_BGSMessage_105_dtor);
}
