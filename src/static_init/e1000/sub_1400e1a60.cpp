// name: RegisterHkxAttributeType  // src: GUESS (confidence: medium) (static initializer passing the "hkxAttribute" string to a registration routine with fixed descriptor)
// sub_1400e1a60: returns sub_140ab1660(&DAT_143271d40, "hkxAttribute", 0, 0x10, 0, 0, &DAT_141a13400, 1, &DAT_141a13430, 2, 0, 0, 0, 0).
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void* a, const char* b, long long c, int d, long long e, unsigned int f, void* g, int h, void* i, int j, long long k, long long l, unsigned int m, unsigned int n);  // 140ab1660
extern "C" char DAT_143271d40[];
extern "C" char DAT_141a13400[];
extern "C" char DAT_141a13430[];

extern "C" long long sub_1400e1a60() {
    return hkClass_ctor(hkxAttributeClass, "hkxAttribute", 0, 0x10, 0, 0, DAT_141a13400, 1, DAT_141a13430, 2, 0, 0, 0, 0);
}
