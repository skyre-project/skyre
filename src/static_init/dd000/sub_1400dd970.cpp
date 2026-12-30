// name: RegisterBSTimerModifierType  // src: GUESS (confidence: medium) (static initializer passing "BSTimerModifier" name string and 0x70 size to a registration callee)
// sub_1400dd970: calls sub_140ab1660 with the "BSTimerModifier" registration record (14 args).
#include "global_names.h"  // global names
extern "C" void* hkClass_ctor(void* self, const char* a2, void* a3, int size, void* a5, int numInterfaces, void* enums, int a8, void* members, int a10, void* a11, void* a12, int a13, int version);  // 140ab1660
extern "C" char DAT_143267110[];
extern "C" char DAT_14325f770[];
extern "C" char off_1419fcd50[];
extern "C" char DAT_1419fce80[];
extern "C" char str_141a00e38[];

extern "C" long long sub_1400dd970() {
    return (long long)hkClass_ctor(
        (void*)DAT_143267110,
        (const char*)str_BSTimerModifier,
        (void*)hkbModifierClass,
        0x70,
        (void*)0,
        0,
        (void*)0,
        0,
        (void*)off_1419fcd50,
        4,
        (void*)DAT_1419fce80,
        (void*)0,
        0,
        0);
}
