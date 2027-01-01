// name: ConcreteFormFactory<BGSSoundOutput, 131>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSSoundOutput, 131>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1418355c8[];
extern "C" char DAT_141835608[];
extern "C" form_factory::Factory<131, ConcreteFormFactory_BGSSoundOutput_131_vftable> DAT_14207e3e0;
extern "C" void ConcreteFormFactory_BGSSoundOutput_131_dtor();  // 14174a270

extern "C" void sub_14001ce30() {
    g_ConcreteFormFactory_BGSSoundOutput_131.ConstructStatic(ConcreteObjectFormFactory_BGSSoundOutput_131_98_8_vftable, ConcreteFormFactory_BGSSoundOutput_131_dtor);
}
