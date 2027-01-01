// name: StaticInit_TempEffectFactory_ShaderReferenceEffect  // src: GUESS (confidence: high: the vtable and the function that is called)
#include "temp_effect_factory.h"

extern "C" char DAT_1418fb118[];  // ConcreteTempEffectFactory_ShaderReferenceEffect_10_vftable
extern "C" temp_effect_factory::Factory<10, ConcreteTempEffectFactory_ShaderReferenceEffect_10_vftable> DAT_1420b49d8;
extern "C" void AtExit_TempEffectFactory_ShaderReferenceEffect();  // 141791fe0

extern "C" void sub_140092c60() {
    g_ConcreteTempEffectFactory_ShaderReferenceEffect_10.ConstructStatic(AtExit_TempEffectFactory_ShaderReferenceEffect);
}
