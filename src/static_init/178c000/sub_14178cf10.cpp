// name: TempEffectFactory_StaticInit  // src: GUESS (confidence: medium) (one-time zeroing of a 0x60-byte buffer, clears a global, stores a vtable pointer and returns it)
// sub_14178cf10: one-time init of ITempEffectFactory table; stores vtable at DAT_1420b2ed0 and returns it.
#include "global_names.h"  // global names
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" char DAT_1431eca74;
extern "C" char DAT_1431ecac0[];
extern "C" long long DAT_1431ecae8;
extern "C" void** DAT_1420b2ed0;
extern "C" char DAT_1418d6780[];

extern "C" void** sub_14178cf10() {
    if (!bTempEffectFactoriesInitialized) {
        crt_memset(pTempEffectFactoriesA, 0, 0x60);
        bTempEffectFactoriesInitialized = 1;
    }
    g_InitStaticVtableSlot_ptr = 0;
    g_ConcreteTempEffectFactory_BSTempEffect_5 = (void**)ITempEffectFactory_vftable;
    return (void**)ITempEffectFactory_vftable;
}
