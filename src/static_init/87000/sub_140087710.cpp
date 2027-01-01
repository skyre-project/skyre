// name: StaticInit_TempEffectFactory_BSTempEffectSPG  // src: GUESS (confidence: high: the vtable and the function that is called)
#include "temp_effect_factory.h"

extern "C" char DAT_1418d7c30[];  // ConcreteTempEffectFactory_BSTempEffectSPG_6_vftable
extern "C" temp_effect_factory::Factory<6, ConcreteTempEffectFactory_BSTempEffectSPG_6_vftable> DAT_1420b2f50;
extern "C" void AtExit_TempEffectFactory_BSTempEffectSPG();  // 14178d250

extern "C" void sub_140087710() {
    g_ConcreteTempEffectFactory_BSTempEffectSPG_6.ConstructStatic(AtExit_TempEffectFactory_BSTempEffectSPG);
}
