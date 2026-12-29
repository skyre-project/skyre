// name: ITempEffectFactory::InitStaticTable  // src: GUESS (confidence: medium) (one-time zeroes 0x60-byte table, installs vftable pointer, returns it; comment names ITempEffectFact)
// Lazy one-time init of ITempEffectFactory table; installs vftable pointer and returns it.
#include "global_names.h"  // global names
extern "C" char DAT_1431eca74;
extern "C" char DAT_1431ecac0[];
extern "C" long long DAT_1431ecae0;
extern "C" void* DAT_1420b2ec8;
extern "C" char DAT_1418d6780[];
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8

extern "C" void** sub_14178d050() {
    if (!bTempEffectFactoriesInitialized) {
        crt_memset(pTempEffectFactoriesA, 0, 0x60u);
        bTempEffectFactoriesInitialized = 1;
    }
    g_StaticInit_TempEffectFactory_Type4_ptr = 0;
    g_ConcreteTempEffectFactory_BSTempEffect_4 = (void*)ITempEffectFactory_vftable;
    return (void**)ITempEffectFactory_vftable;
}
