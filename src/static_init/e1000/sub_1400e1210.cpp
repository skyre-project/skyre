// name: InitStaticRegistration_e1000  // src: GUESS (confidence: low) (static initializer forwarding a name string, size 0x10, and constants to a generic registration help)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_143271810[];
extern "C" char DAT_143261a00[];
extern "C" char DAT_141a11010[];
extern "C" char str_141a116c8[];
extern "C" long long hkClass_ctor(void* a, const char* name, void* b, int sz, long long c, int d, long long e, int f, void* g, int h, long long i, long long j, int k, int l);  // 140ab1660
extern "C" long long sub_1400e1210() {
    return hkClass_ctor(hkpStorageExtendedMeshShapeMaterialClass, (const char*)str_hkpStorageExtendedMeshShapeMaterial, hkpMeshMaterialClass, 0x10, 0LL, 0, 0LL, 0, DAT_141a11010, 3, 0LL, 0LL, 0, 1);
}
