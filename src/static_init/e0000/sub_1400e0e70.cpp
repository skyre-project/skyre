// name: hkpStorageMeshShapeSubpartStorage_InitTypeInfo  // src: GUESS (confidence: medium) (fills six type-info slots vtable-like pointers, size 0x70 for the hkpStorageMeshShapeSubpartStorage )
// Initializes hkpStorageMeshShapeSubpartStorage type-info record (6 slots) and returns the call result.
#include "global_names.h"  // global names
struct Opaque_1400e0e70_r;
extern "C" void* hkpStorageMeshShapeSubpartStorage_getVtable(void);  // 140c2cd20
extern "C" void sub_140c2cbe0(char* a);
extern "C" void sub_140c2cbf0(char* a);
extern "C" char DAT_141a10ef0[];
extern "C" char DAT_141a10f18[];
extern "C" void* DAT_143271610;
extern "C" void* DAT_1432715f0;
extern "C" void* DAT_1432715f8;
extern "C" void* DAT_143271600;
extern "C" void* DAT_143271608;
extern "C" long long DAT_143271618;

extern "C" void* sub_1400e0e70() {
    Opaque_1400e0e70_r* r = (Opaque_1400e0e70_r*)(hkpStorageMeshShapeSubpartStorage_getVtable());
    DAT_143271610 = r;
    hkpStorageMeshShapeSubpartStorageTypeInfo = (void*)str_hkpStorageMeshShapeSubpartStorage;
    DAT_1432715f8 = (void*)str_hkpStorageMeshShapeSubpartStorage_2;
    DAT_143271600 = (void*)sub_140c2cbe0;
    DAT_143271608 = (void*)sub_140c2cbf0;
    DAT_143271618 = 0x70;
    return r;
}
