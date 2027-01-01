// name: StaticInit_TempEffectFactory_BSTerrainEffect  // src: GUESS (confidence: high: the vtable and the function that is called)
#include "temp_effect_factory.h"

extern "C" char DAT_1418d8468[];  // ConcreteTempEffectFactory_BSTerrainEffect_0_vftable
extern "C" temp_effect_factory::Factory<0, ConcreteTempEffectFactory_BSTerrainEffect_0_vftable> DAT_1420b2ff0;
extern "C" void AtExit_TempEffectFactory_BSTerrainEffect();  // 14178d410

extern "C" void sub_140087980() {
    g_ConcreteTempEffectFactory_BSTerrainEffect_0.ConstructStatic(AtExit_TempEffectFactory_BSTerrainEffect);
}
