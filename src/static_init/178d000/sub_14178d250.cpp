// name: ITempEffectFactory::InitVTable  // src: GUESS (confidence: medium) (temporarily swaps a global vtable pointer around sub_1404a97c06, then returns the ITempEffectFactory)
// sub_14178d250: set factory vtable global, call sub_1404a97c0(6), restore ITempEffectFactory vtable and return it.
#include "global_names.h"  // global names
extern "C" char DAT_1418d7c30[];
extern "C" char DAT_1418d6780[];
extern "C" void* DAT_1420b2f50;
extern "C" void ITempEffectFactory_UnregisterFactory(unsigned char);  // 1404a97c0

extern "C" void** sub_14178d250() {
    try {
        g_ConcreteTempEffectFactory_BSTempEffectSPG_6 = ConcreteTempEffectFactory_BSTempEffectSPG_6_vftable;
        ITempEffectFactory_UnregisterFactory(6);
        g_ConcreteTempEffectFactory_BSTempEffectSPG_6 = ITempEffectFactory_vftable;
        return (void**)ITempEffectFactory_vftable;
    } catch (...) {
        throw;
    }
}
