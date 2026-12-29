#include "global_names.h"
// name: RegisterHkClassMemberDescriptor  // src: GUESS (confidence: medium) (static init folder; passes "hkClassMember" name string and size 0x20 to a registration call)
// sub_1400e3850: calls sub_140ab1660 to register the "hkClassMember" class descriptor (14 args, 10 on stack).
extern "C" long long hkClass_ctor(void* a, const char* name, void*, int d, void* e, int f, void* g, int h, void* i, int j, void* k, void* l, int m, int n);  // 140ab1660
extern "C" char DAT_143273040[];
extern "C" char DAT_1419beae0[];
extern "C" char DAT_141a16680[];
extern "C" char DAT_1420c8640[];

extern "C" long long sub_1400e3850(void) {
    return hkClass_ctor(
        (void*)DAT_143273040,
        (const char*)str_hkClassMember,
        0,
        0x20,
        (void*)0,
        0,
        (void*)DAT_141a16680,
        3,
        (void*)DAT_1420c8640,
        8,
        (void*)0,
        (void*)0,
        0,
        0);
}
