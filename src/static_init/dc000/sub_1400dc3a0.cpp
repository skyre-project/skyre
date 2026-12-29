#include "global_names.h"
// name: Register_hkpTriggerVolumeEventInfo_TypeInfo  // src: GUESS (confidence: medium) (static init passes class-name string, 0x18 size, and a type-descriptor global to a registration call)
// sub_1400dc3a0: register hkpTriggerVolumeEventInfo type descriptor (tail-free call, returns callee result)
extern "C" char DAT_143265e90[];
extern "C" char DAT_1419fa340[];
extern "C" char DAT_1420c4c60[];
extern "C" void* hkClass_ctor(void*, const char*, void*, int, void*, int, void*, int, void*, int, void*, void*, int, int);  // 140ab1660

extern "C" void* sub_1400dc3a0(void) {
    return hkClass_ctor(
        (void*)DAT_143265e90,
        (const char*)str_hkpTriggerVolumeEventInfo,
        0,
        0x18,
        (void*)0,
        0,
        (void*)0,
        0,
        (void*)DAT_1420c4c60,
        3,
        (void*)0,
        (void*)0,
        0,
        0);
}
