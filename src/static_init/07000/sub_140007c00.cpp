// name: ConcreteFormFactory<BGSDualCastData, 129>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSDualCastData, 129>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1417dfad8[];
extern "C" char vtbl_1417dfb18[];
extern "C" form_factory::Factory<129, ConcreteFormFactory_BGSDualCastData_129_vftable> DAT_142076010;
extern "C" void ConcreteFormFactory_BGSDualCastData_129_dtor();  // 14173c0e0

extern "C" void sub_140007c00() {
    g_ConcreteFormFactory_BGSDualCastData_129.ConstructStatic(vtbl_1417dfb18, ConcreteFormFactory_BGSDualCastData_129_dtor);
}
