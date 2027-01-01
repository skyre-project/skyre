// name: StaticInit_TempEffectFactory_ReferenceEffect  // src: GUESS (confidence: high: the vtable and the function that is called)
#include "temp_effect_factory.h"

extern "C" char DAT_1418fa418[];  // ConcreteTempEffectFactory_ReferenceEffect_8_vftable
extern "C" temp_effect_factory::Factory<8, ConcreteTempEffectFactory_ReferenceEffect_8_vftable> DAT_1420b49a0;
extern "C" void AtExit_TempEffectFactory_ReferenceEffect();  // 141791f70

extern "C" void sub_140092b40() {
    g_ConcreteTempEffectFactory_ReferenceEffect_8.ConstructStatic(AtExit_TempEffectFactory_ReferenceEffect);
}
