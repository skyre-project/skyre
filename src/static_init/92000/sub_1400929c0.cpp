// name: StaticInit_TempEffectFactory_ModelReferenceEffect  // src: GUESS (confidence: high: the vtable and the function that is called)
#include "temp_effect_factory.h"

extern "C" char DAT_1418f9210[];  // ConcreteTempEffectFactory_ModelReferenceEffect_9_vftable
extern "C" temp_effect_factory::Factory<9, ConcreteTempEffectFactory_ModelReferenceEffect_9_vftable> DAT_1420b4968;
extern "C" void AtExit_TempEffectFactory_ModelReferenceEffect();  // 141791f10

extern "C" void sub_1400929c0() {
    g_ConcreteTempEffectFactory_ModelReferenceEffect_9.ConstructStatic(AtExit_TempEffectFactory_ModelReferenceEffect);
}
