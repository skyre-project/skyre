// name: ConcreteFormFactory<BGSMovementType, 127>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSMovementType, 127>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141856170[];
extern "C" char DAT_1418561b0[];
extern "C" form_factory::Factory<127, ConcreteFormFactory_BGSMovementType_127_vftable> DAT_14209a2b8;
extern "C" void ConcreteFormFactory_BGSMovementType_127_dtor();  // 14174b180

extern "C" void sub_14001efe0() {
    g_ConcreteFormFactory_BGSMovementType_127.ConstructStatic(ConcreteObjectFormFactory_BGSMovementType_127_91_5_vftable, ConcreteFormFactory_BGSMovementType_127_dtor);
}
