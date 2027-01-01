// name: ConcreteFormFactory<EffectSetting, 18>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<EffectSetting, 18>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1417e1080[];
extern "C" char vtbl_1417e10c0[];
extern "C" form_factory::Factory<18, ConcreteFormFactory_EffectSetting_18_vftable> DAT_142076638;
extern "C" void ConcreteFormFactory_EffectSetting_18_dtor();  // 14173c6d0

extern "C" void sub_140008450() {
    g_ConcreteFormFactory_EffectSetting_18.ConstructStatic(vtbl_1417e10c0, ConcreteFormFactory_EffectSetting_18_dtor);
}
