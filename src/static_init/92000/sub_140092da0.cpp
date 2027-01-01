// name: StaticInit_TempEffectFactory_SummonPlacementEffect  // src: GUESS (confidence: high: the vtable and the function that is called)
#include "temp_effect_factory.h"

extern "C" char DAT_1418fbc68[];  // ConcreteTempEffectFactory_SummonPlacementEffect_11_vftable
extern "C" temp_effect_factory::Factory<11, ConcreteTempEffectFactory_SummonPlacementEffect_11_vftable> DAT_1420b49e0;
extern "C" void AtExit_TempEffectFactory_SummonPlacementEffect();  // 141792030

extern "C" void sub_140092da0() {
    g_ConcreteTempEffectFactory_SummonPlacementEffect_11.ConstructStatic(AtExit_TempEffectFactory_SummonPlacementEffect);
}
