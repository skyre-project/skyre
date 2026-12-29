// name: RegisterTypeInfo_dc400  // src: GUESS (confidence: low) (fills a descriptor with name strings, two function pointers and a 0x58 size, then returns the base o)
#include "global_names.h"  // global names
struct Opaque_1400dc400_result;
extern "C" void* hkpTriggerVolume_getVtable();  // 140b9cab0
extern "C" void sub_140b9b440(char* a);
extern "C" void sub_140b9b450(char* a);
extern "C" char DAT_1419fa380[];
extern "C" char str_1419fa398[];
extern "C" void* DAT_1432658b0;
extern "C" void* DAT_1432658b8;
extern "C" void* DAT_1432658c0;
extern "C" void* DAT_1432658c8;
extern "C" void* DAT_1432658d0;
extern "C" long long DAT_1432658d8;

extern "C" void* sub_1400dc400() {
    Opaque_1400dc400_result* result = (Opaque_1400dc400_result*)(hkpTriggerVolume_getVtable());
    DAT_1432658d0 = result;
    hkpTriggerVolumeTypeInfo = (void*)str_hkpTriggerVolume;
    DAT_1432658b8 = (void*)str_hkpTriggerVolume_2;
    DAT_1432658c0 = (void*)sub_140b9b440;
    DAT_1432658c8 = (void*)sub_140b9b450;
    DAT_1432658d8 = 0x58;
    return result;
}
