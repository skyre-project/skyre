// name: BSCyclicBlendTransitionGenerator::InitRTTI  // src: GUESS (confidence: medium) (fills a type-info record name, base, factory/handler pointers, size 0xB0 and the comment names BSCyc)
#include "global_names.h"  // global names
struct Opaque_1400dc8c0_r;
extern "C" void* BSCyclicBlendTransitionGenerator_getVtable();  // 140bb0220
extern "C" void sub_140bafca0(char* a);
extern "C" void sub_140bafcb0(char* a);
extern "C" char DAT_141a02af8[];
extern "C" char DAT_141a02c38[];
extern "C" void* DAT_143266690;
extern "C" void* DAT_143266670;
extern "C" void* DAT_143266678;
extern "C" void* DAT_143266680;
extern "C" void* DAT_143266688;
extern "C" long long DAT_143266698;

extern "C" void* sub_1400dc8c0() {
    // BSCyclicBlendTransitionGenerator type-info record init
    Opaque_1400dc8c0_r* r = (Opaque_1400dc8c0_r*)(BSCyclicBlendTransitionGenerator_getVtable());
    DAT_143266690 = r;
    BSCyclicBlendTransitionGeneratorTypeInfo = str_BSCyclicBlendTransitionGenerator;
    DAT_143266678 = str_BSCyclicBlendTransitionGenerator_2;
    DAT_143266680 = (void*)sub_140bafca0;
    DAT_143266688 = (void*)sub_140bafcb0;
    DAT_143266698 = 0xB0;
    return r;
}
