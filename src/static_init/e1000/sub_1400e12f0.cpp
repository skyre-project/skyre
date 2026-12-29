// name: InitMeshSubpartStorageTypeInfo  // src: GUESS (confidence: medium) (fills six type-info slots with name strings, callbacks and size 0x90, then returns a registration ca)
// sub_1400e12f0: fills hkpStorageExtendedMeshShape::MeshSubpartStorage type-info record (6 slots) and returns f() result.
#include "global_names.h"  // global names
struct Opaque_1400e12f0_r;
extern "C" void* hkpStorageExtendedMeshShapeMeshSubpartStorage_getVtable(void);  // 140c2cef0
extern "C" void sub_140c2ce50(char* a);
extern "C" void sub_140c2ce60(char* a);
extern "C" char str_141a11718[];
extern "C" char str_141a11748[];
extern "C" void* DAT_1432718b0;
extern "C" void* DAT_1432718b8;
extern "C" void* DAT_1432718c0;
extern "C" void* DAT_1432718c8;
extern "C" void* DAT_1432718d0;
extern "C" long long DAT_1432718d8;

extern "C" void* sub_1400e12f0(void) {
    Opaque_1400e12f0_r* r = (Opaque_1400e12f0_r*)(hkpStorageExtendedMeshShapeMeshSubpartStorage_getVtable());
    DAT_1432718d0 = r;
    hkpStorageExtendedMeshShapeMeshSubpartStorageTypeInfo = str_141a11718;
    DAT_1432718b8 = str_hkpStorageExtendedMeshShape;
    DAT_1432718c0 = (void*)sub_140c2ce50;
    DAT_1432718c8 = (void*)sub_140c2ce60;
    DAT_1432718d8 = 0x90;
    return r;
}
