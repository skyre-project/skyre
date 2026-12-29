// name: InitTempEffectFactory  // src: GUESS (confidence: medium) (one-time memset guard on a 0x60-byte global, zeroes a counter, stores a vftable pointer into a globa)
// sub_14178d000: one-time init of ITempEffectFactory table; stores vftable into DAT_1420b2ec0 and returns it.
#include "global_names.h"  // global names
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" char DAT_1431eca74;
extern "C" char DAT_1431ecac0[];
extern "C" long long DAT_1431ecad8;
extern "C" void* DAT_1420b2ec0;
extern "C" char DAT_1418d6780[];

extern "C" void* sub_14178d000() {
    if (!bTempEffectFactoriesInitialized) {
        crt_memset(pTempEffectFactoriesA, 0, 0x60u);
        bTempEffectFactoriesInitialized = 1;
    }
    g_StaticInit_VtblHolderBlock_qword = 0;
    g_ConcreteTempEffectFactory_BSTempEffect_3 = (void*)ITempEffectFactory_vftable;
    return (void*)ITempEffectFactory_vftable;
}
