// name: RegisterHkxAttributeGroupTypeDescriptor  // src: GUESS (confidence: medium) (static initializer passes a type-name string and a 0x18 size to sub_140ab1660, registering a type de)
// sub_1400e1ad0: registers hkxAttributeGroup type descriptor via sub_140ab1660 (14 args, 10 on stack)
#include "global_names.h"  // global names
extern "C" __int64 hkClass_ctor(void* self, const char* name, void*, int size, void* a5, int numInterfaces, void* enums, int a8, void* members, int a10, void* a11, void* a12, int a13, int version);  // 140ab1660
extern "C" char DAT_143271d90[];
extern "C" char str_141a152f0[];
extern "C" char DAT_141a12fc0[];

extern "C" __int64 sub_1400e1ad0(void) {
    return hkClass_ctor(hkxAttributeGroupClass, (const char*)str_hkxAttributeGroup, 0, 0x18, (void*)0, 0, (void*)0, 0, (void*)DAT_141a12fc0, 2, (void*)0, (void*)0, 0, 0);
}
