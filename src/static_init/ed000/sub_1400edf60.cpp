// name: hkbBehaviorEventsInfo_RegisterClassInfo  // src: GUESS (confidence: medium) (static init in ed000 passes a class-descriptor-style argument set name string, size 0x30, field coun)
// sub_1400edf60: calls sub_140ab1660 with a hkbBehaviorEventsInfo descriptor set (14 args, 10 on stack).
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void* a1, const char* name, void* a3, unsigned a4,
                                   void* a5, unsigned a6, void* a7, unsigned a8,
                                   void* a9, unsigned a10, void* a11, void* a12,
                                   unsigned a13, unsigned a14);
extern "C" char DAT_143339690[];
extern "C" char DAT_141a95de0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a94710[];

extern "C" long long sub_1400edf60() {
    return hkClass_ctor(g_hkClass_9, (const char*)str_hkbBehaviorEventsInfo, hkReferencedObjectClass, 0x30,
                         (void*)0, 0, (void*)0, 0,
                         DAT_141a94710, 3, (void*)0, (void*)0,
                         0, 1);
}
