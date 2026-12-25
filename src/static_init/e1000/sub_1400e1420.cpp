// name: hkpStorageExtendedMeshShape_InitTypeInfo  // src: GUESS (confidence: high) (writes class name, "!" name, two fn ptrs, size 0x170 into static record)
// sub_1400e1420: init hkpStorageExtendedMeshShape type-info record (name, !name, 2 fn ptrs, result, size 0x170)
#include "global_names.h"  // global names
struct Opaque_1400e1420_r;
extern "C" void* hkpStorageExtendedMeshShape_getVtable();  // 140c2ced0
extern "C" void hkpStorageExtendedMeshShape_hkpStorageExtendedMeshShape_IfNotNull(char* a);  // 140c2ce90
extern "C" void sub_140c2cea0(char* a);
extern "C" void* DAT_1432719b0;
extern "C" void* DAT_1432719b8;
extern "C" void* DAT_1432719c0;
extern "C" void* DAT_1432719c8;
extern "C" void* DAT_1432719d0;
extern "C" long long DAT_1432719d8;

extern "C" void* sub_1400e1420() {
    Opaque_1400e1420_r* r = (Opaque_1400e1420_r*)(hkpStorageExtendedMeshShape_getVtable());
    DAT_1432719d0 = r;
    hkpStorageExtendedMeshShapeTypeInfo = (void*)"hkpStorageExtendedMeshShape";
    DAT_1432719b8 = (void*)"!hkpStorageExtendedMeshShape";
    DAT_1432719c0 = (void*)hkpStorageExtendedMeshShape_hkpStorageExtendedMeshShape_IfNotNull;
    DAT_1432719c8 = (void*)sub_140c2cea0;
    DAT_1432719d8 = 0x170;
    return r;
}
