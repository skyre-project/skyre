// name: hkaSkeletonMapper_RegisterTypeDescriptor  // src: GUESS (confidence: medium) (static initializer passes size 0x90 and a class-name string to sub_140ab1660 for hkaSkeletonMapper)
// Registers a hkaSkeletonMapper type descriptor via sub_140ab1660 (size 0x90).
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* hkClass_ctor(void*, const char*, void*, unsigned, void*, unsigned, void*, unsigned, void*, unsigned, void*, void*, unsigned, unsigned);  // 140ab1660
extern "C" char DAT_143270100[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a0bf40[];
extern "C" char DAT_141a0a710[];
extern "C" char DAT_141a0a738[];
extern "C" long long sub_1400df540() {
    return (long long)hkClass_ctor(hkaSkeletonMapperClass, str_hkaSkeletonMapper, hkReferencedObjectClass, 0x90,
        0, 0, DAT_141a0a710, 1, DAT_141a0a738, 1, 0, 0, 0, 0);
}
