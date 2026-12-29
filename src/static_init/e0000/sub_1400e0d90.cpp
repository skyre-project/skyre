#include "global_names.h"
// name: RegisterHkpStorageMeshShapeType  // src: GUESS (confidence: medium) (Static initializer passing a name string, size 0x90 and a type-info block to sub_140ab1660 to regist)
// sub_1400e0d90: registers hkpStorageMeshShape type record (size 0x90) via sub_140ab1660.
extern "C" long long hkClass_ctor(void* a1, const char* name, void* a3, unsigned int size,
                                   void* a5, int a6, void* a7, int a8, void* a9, int a10,
                                   void* a11, void* a12, int a13, int a14);
extern "C" char DAT_143271620[];
extern "C" char DAT_143271520[];
extern "C" char DAT_141a10f40[];
extern "C" char DAT_141a10a00[];

extern "C" long long sub_1400e0d90() {
    return hkClass_ctor((void*)hkpStorageMeshShapeClass, (const char*)str_hkpStorageMeshShape, (void*)hkpMeshShapeClass,
                         0x90u, (void*)0, 0, (void*)0, 0, (void*)DAT_141a10a00, 1,
                         (void*)0, (void*)0, 0, 0);
}
