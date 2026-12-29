// name: hkpStorageMeshShapeSubpartStorage_RegisterTypeInfo  // src: GUESS (confidence: medium) (static initializer passing type name string and size 0x70 to sub_140ab1660 registrar)
// Registers hkpStorageMeshShapeSubpartStorage type info (size 0x70) via sub_140ab1660.
#include "global_names.h"  // global names
extern "C" void* hkClass_ctor(void* a, const char* name, void* b, unsigned size, void* c, void* d, void* e, int f, void* g, int h, void* i, void* j, int k, int l);  // 140ab1660
extern "C" char DAT_141a10a30[];
extern "C" char DAT_141a10ef0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_1432715a0[];

extern "C" void* sub_1400e0e00() {
    return hkClass_ctor(DAT_1432715a0, (const char*)str_hkpStorageMeshShapeSubpartStorage, hkReferencedObjectClass, 0x70,
                         (void*)0, (void*)0, (void*)0, 0,
                         (void*)DAT_141a10a30, 6, (void*)0, (void*)0, 0, 0);
}
