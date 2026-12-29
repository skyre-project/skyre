#include "global_names.h"
// name: hkaSkeletonMapperData_RegisterType  // src: GUESS (confidence: medium) (single call to sub_140ab1660 with fixed type-record globals; the comment names hkaSkeletonMapperData)
// Registers the hkaSkeletonMapperData type record via sub_140ab1660 (14-argument call).
extern "C" char DAT_143270220[];
extern "C" char str_141a0c010[];
extern "C" char DAT_141a0a848[];
extern "C" char DAT_1420c62a0[];
extern "C" char DAT_141a0ab98[];
extern "C" long long hkClass_ctor(void* a, const char* b, void* c, unsigned d, void* e, int f, void* g, int h, void* i, int j, void* k, void* l, int m, int n);  // 140ab1660

extern "C" long long sub_1400df610() {
    return hkClass_ctor(DAT_143270220, str_hkaSkeletonMapperData, 0, 0x80, 0, 0, DAT_141a0a848, 1, DAT_1420c62a0, 8, DAT_141a0ab98, 0, 0, 1);
}
