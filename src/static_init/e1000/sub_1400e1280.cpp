// name: `dynamic initializer for 'hkpStorageExtendedMeshShapeMeshSubpartStorageClass''  // src: LE_MAP (order: between 1400e1210 and 1400e12f0, callees or strings agree)
// sub_1400e1280: static-init thunk, registers hkpStorageExtendedMeshShapeMeshSubpartStorage (size 0x90) via sub_140ab1660.
#include "global_names.h"  // global names
extern "C" void* hkClass_ctor(void* table, const char* name, void* typeinfo, int size,
                               void* a5, int a6, void* a7, int a8, void* a9, int a10,
                               void* a11, void* a12, int a13, int a14);
extern "C" char DAT_143271860[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a11090[];
extern "C" char DAT_141a11718[];

extern "C" long long sub_1400e1280() {
    return (long long)hkClass_ctor(DAT_143271860, DAT_141a11718, hkReferencedObjectClass, 0x90,
                                    (void*)0, 0, (void*)0, 0, DAT_141a11090, 8,
                                    (void*)0, (void*)0, 0, 3);
}
