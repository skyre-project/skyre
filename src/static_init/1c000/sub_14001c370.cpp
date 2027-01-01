// name: ConcreteFormFactory<BGSCollisionLayer, 132>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSCollisionLayer, 132>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14182d630[];
extern "C" char DAT_14182d670[];
extern "C" form_factory::Factory<132, ConcreteFormFactory_BGSCollisionLayer_132_vftable> DAT_14207bef0;
extern "C" void ConcreteFormFactory_BGSCollisionLayer_132_dtor();  // 141749b30

extern "C" void sub_14001c370() {
    g_ConcreteFormFactory_BGSCollisionLayer_132.ConstructStatic(ConcreteObjectFormFactory_BGSCollisionLayer_132_99_4_vftable, ConcreteFormFactory_BGSCollisionLayer_132_dtor);
}
