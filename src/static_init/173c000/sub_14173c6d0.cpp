// name: InitEffectSettingFormFactory  // src: GUESS (confidence: medium) (installs ConcreteFormFactory<EffectSetting> vtable, calls registration with form type 0x12 EffectSet)
// sub_14173c6d0: installs ConcreteFormFactory<EffectSetting,18> vtable, calls sub_1401e2e40(0x12), restores IFormFactory vtable, returns it.
#include "global_names.h"  // global names
extern "C" void* DAT_142076638;
extern "C" char DAT_1417e1080[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40

#include "static_form_factory.h"

extern "C" void sub_14173c6d0() {
    StaticFormFactory<0x12>* factory = (StaticFormFactory<0x12>*)&g_ConcreteFormFactory_EffectSetting_18;
    factory->vtbl = ConcreteFormFactory_EffectSetting_18_vftable;
    factory->~StaticFormFactory();
}
