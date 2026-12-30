// name: hkbCharacterAddedInfo::RegisterType  // src: GUESS (confidence: medium) (static initializer passes the hkbCharacterAddedInfo name string and size 0x80 to a registration rout)
// Registers hkbCharacterAddedInfo with sub_140ab1660 (name, size 0x80, zeroed extra args).
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void* self, const char* a2, void* a3, int size, long long a5, int numInterfaces, long long enums, int a8, void* members, int a10, long long a11, long long a12, int a13, int version);  // 140ab1660
extern "C" char DAT_1433393c0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a93f50[];
extern "C" char str_141a95cb0[];

extern "C" long long sub_1400ee320(void) {
    return hkClass_ctor(g_hkClass_4, str_hkbCharacterAddedInfo, hkReferencedObjectClass, 0x80, 0, 0, 0, 0, DAT_141a93f50, 7, 0, 0, 0, 0);
}
