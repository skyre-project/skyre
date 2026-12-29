// name: ITempEffectFactory::GetSingleton  // src: GUESS (confidence: low) (one-time memset guarded by flag, stores a vtable into a global and returns it, so it looks like a fa)
// sub_14178d0a0: one-time init - memset table 0x60 bytes, set flag, clear slot, store ITempEffectFactory vtable.
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8
extern "C" char DAT_1431eca74;
extern "C" char DAT_1431ecac0[];
extern "C" void* DAT_1431ecac8;
extern "C" void* DAT_1420b2eb0;
extern "C" char DAT_1418d6780[];

extern "C" void** sub_14178d0a0() {
    if (!bTempEffectFactoriesInitialized) {
        crt_memset((void*)pTempEffectFactoriesA, 0, 0x60);
        bTempEffectFactoriesInitialized = 1;
    }
    g_ITempEffectFactory_FactoryTable_Init_ptr = 0;
    g_ConcreteTempEffectFactory_BSTempEffect_1 = (void*)ITempEffectFactory_vftable;
    return (void**)ITempEffectFactory_vftable;
}
