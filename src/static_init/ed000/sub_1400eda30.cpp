// name: RegisterHkpTriangleShapeClass  // src: GUESS (confidence: medium) (passes "hkpTriangleShape" string and 0x80 size to class-descriptor registrar sub_140ab1660)
// sub_1400eda30: registers the hkpTriangleShape class descriptor via sub_140ab1660 (14 args).
#include "global_names.h"  // global names
extern "C" char DAT_143338b70[];
extern "C" char DAT_143262010[];
extern "C" char DAT_141a930c8[];
extern "C" long long hkClass_ctor(void* a, const char* n, void* b, int sz, void* p4, int numInterfaces, void* enums, int p7, void* members, int p9, void* p10, void* p11, int p12, int version);  // 140ab1660

extern "C" long long sub_1400eda30() {
    return hkClass_ctor(g_hkClass_3, "hkpTriangleShape", DAT_143262010, 0x80,
                         nullptr, 0, nullptr, 0, DAT_141a930c8, 1,
                         nullptr, nullptr, 0, 0);
}
