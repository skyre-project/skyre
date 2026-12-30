// name: hkbBehaviorInfoIdToNamePair_RegisterTypeInfo  // src: GUESS (confidence: medium) (static initializer passes the type name string and size 0x18 to a type-registration call sub_140ab16)
#include <windows.h>
#include "global_names.h"
extern "C" char DAT_1433395c0[];
extern "C" char str_141a95d78[];
extern "C" char off_141a94188[];
extern "C" char off_1420d2d80[];
extern "C" long long hkClass_ctor(void* self, const char* a2, void*, int size, void* a5, int numInterfaces, void* enums, int a8, void* members, int a10, void* a11, void* a12, int a13, int version);  // 140ab1660
// Registers hkbBehaviorInfoIdToNamePair type info via sub_140ab1660.
extern "C" long long sub_1400ee170() {
    return hkClass_ctor((void*)DAT_1433395c0, (const char*)str_hkbBehaviorInfoIdToNamePair, 0, 0x18,
                         (void*)0, 0, (void*)off_141a94188, 1, (void*)off_1420d2d80, 4,
                         (void*)0, (void*)0, 0, 0);
}
