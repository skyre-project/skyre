// name: RegisterTypeDescriptor  // src: GUESS (confidence: low) (fills a global record with name strings, two function pointers, a 0x70 size, and a returned handle)
#include "global_names.h"  // global names
extern "C" long long BSBoneSwitchGenerator_getVtable();  // 140bb01c0
extern "C" void BSBoneSwitchGenerator_BSBoneSwitchGenerator_IfNotNull(char* a);  // 140bafc40
extern "C" void sub_140bafc50(char* a);
extern "C" char DAT_141a00158[];
extern "C" char DAT_141a004d0[];
extern "C" void* DAT_143266570;
extern "C" void* DAT_143266578;
extern "C" void* DAT_143266580;
extern "C" void* DAT_143266588;
extern "C" void* DAT_143266590;
extern "C" long long DAT_143266598;

extern "C" long long sub_1400dc710() {
    long long r = BSBoneSwitchGenerator_getVtable();
    DAT_143266590 = (void*)r;
    BSBoneSwitchGeneratorTypeInfo = (void*)str_BSBoneSwitchGenerator;
    DAT_143266578 = (void*)str_BSBoneSwitchGenerator_2;
    DAT_143266580 = (void*)&BSBoneSwitchGenerator_BSBoneSwitchGenerator_IfNotNull;
    DAT_143266588 = (void*)&sub_140bafc50;
    DAT_143266598 = 0x70;
    return r;
}
