#include "global_names.h"
// name: RegisterStaticTypeEntry  // src: GUESS (confidence: low) (tail-less wrapper forwarding fixed name, size 0x170 and flags to one registration call)
// sub_1400e11a0: tail-less wrapper that forwards fixed registration args to sub_140ab1660 and returns its result.
extern "C" char DAT_143271960[];
extern "C" char DAT_143271790[];
extern "C" char DAT_141a117e8[];
extern "C" char DAT_141a11250[];
extern "C" long long hkClass_ctor(void* a, const char* name, void* b, unsigned c,
                                   unsigned long long d, unsigned e, unsigned long long f,
                                   unsigned g, void* h, unsigned i, unsigned long long j,
                                   unsigned long long k, unsigned l, unsigned m);
extern "C" long long sub_1400e11a0() {
    return hkClass_ctor(hkpStorageExtendedMeshShapeClass, (const char*)str_hkpStorageExtendedMeshShape_2, hkpExtendedMeshShapeClass, 0x170,
                         0ULL, 0u, 0ULL, 0u, DAT_141a11250, 2u, 0ULL, 0ULL, 0u, 0u);
}
