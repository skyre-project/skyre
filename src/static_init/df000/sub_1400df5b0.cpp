// name: StaticInit_hkaSkeletonMapperDataChainMapping  // src: GUESS (confidence: medium) (static_init folder; forwards class-name string and size 0x70 to a 14-arg registration routine)
// sub_1400df5b0: forwards constants and the hkaSkeletonMapperDataChainMapping name to sub_140ab1660 (14 args) and returns its result.
#include "global_names.h"  // global names
extern "C" char DAT_1432701d0[];
extern "C" char DAT_141a0bfc0[];
extern "C" char DAT_141a0a910[];
extern "C" long long hkClass_ctor(void* self, const char* a2, void*, int size, void* a5, int numInterfaces, void* enums, int a8, void* members, int a10, void* a11, void* a12, int a13, int version);  // 140ab1660

extern "C" long long sub_1400df5b0() {
    return hkClass_ctor(hkaSkeletonMapperDataChainMappingClass, str_hkaSkeletonMapperDataChainMapping, 0, 0x70, 0, 0, 0, 0, DAT_141a0a910, 6, 0, 0, 0, 0);
}
