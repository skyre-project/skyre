// name: hkpStorageExtendedMeshShapeShapeSubpartStorage_InitTypeInfo  // src: GUESS (confidence: medium) (fills a 6-slot type-info record with class name strings, two thunks, and size 0x40; called from stat)
// sub_1400e13c0: init hkpStorageExtendedMeshShapeShapeSubpartStorage type-info record (6 slots)
#include "global_names.h"  // global names
extern "C" long long hkpStorageExtendedMeshShapeShapeSubpartStorage_getVtable();  // 140c2cf10
extern "C" void sub_140c2ce70(char* a);
extern "C" void sub_140c2ce80(char* a);
extern "C" void* DAT_143271950;
extern "C" void* DAT_143271930;
extern "C" void* DAT_143271938;
extern "C" void* DAT_143271940;
extern "C" void* DAT_143271948;
extern "C" long long DAT_143271958;

extern "C" long long sub_1400e13c0() {
    long long r = hkpStorageExtendedMeshShapeShapeSubpartStorage_getVtable();
    DAT_143271950 = (void*)r;
    hkpStorageExtendedMeshShapeShapeSubpartStorageTypeInfo = (void*)"hkpStorageExtendedMeshShapeShapeSubpartStorage";
    DAT_143271938 = (void*)"!hkpStorageExtendedMeshShape::ShapeSubpartStorage";
    DAT_143271940 = (void*)sub_140c2ce70;
    DAT_143271948 = (void*)sub_140c2ce80;
    DAT_143271958 = 0x40;
    return r;
}
