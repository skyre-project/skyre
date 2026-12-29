// name: RegisterHkpExtendedMeshShapeType  // src: GUESS (confidence: medium) (static-init tail call passing the "hkpExtendedMeshShape" string, a 0x150 size, and type-info globals)
// sub_1400e0f40: static-init registration of the hkpExtendedMeshShape type record (tail call to sub_140ab1660).
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void* a1, const char* name, void* a3, unsigned a4,
                                   long long a5, int a6, void* a7, int a8, void* a9, int a10,
                                   void* a11, long long a12, int a13, int a14);
extern "C" char DAT_143271790[];
extern "C" char DAT_143261aa0[];
extern "C" char DAT_141a10fd0[];
extern "C" char DAT_1420c7360[];
extern "C" char DAT_141a113d0[];

extern "C" long long sub_1400e0f40() {
    return hkClass_ctor((void*)hkpExtendedMeshShapeClass, "hkpExtendedMeshShape", (void*)hkpShapeCollectionClass, 0x150,
                         0, 0, (void*)DAT_141a113d0, 3, (void*)DAT_1420c7360, 0xD,
                         (void*)DAT_141a10fd0, 0, 0, 3);
}
