#include "global_names.h"
// name: hkClassMember::GetClass  // src: GUESS (confidence: medium) (passes "hkClassMember" string to a registration-style call and returns its result; static init in e3)
// sub_1400e38e0: returns sub_140ab1660(DAT_143273130, "hkClassMember", 0, 0x28, 0, 0, &DAT_141a169e0, 3, &DAT_1420c8780, 9, 0, 0, 0, 0)
extern "C" char* hkClass_ctor(char* self, void* a2, void* a3, int size, long long a5, int numInterfaces, void* enums, int a8, void* members, int a10, void* a11, void* a12, int a13, int version);  // 140ab1660
extern "C" char DAT_143273130[];
extern "C" char DAT_141a169e0[];
extern "C" char DAT_1420c8780[];
extern "C" char DAT_1419beae0[];

extern "C" void* sub_1400e38e0() {
    return hkClass_ctor(DAT_143273130, str_hkClassMember, 0, 0x28, 0, 0, DAT_141a169e0, 3, DAT_1420c8780, 9, 0, 0, 0, 0);
}
