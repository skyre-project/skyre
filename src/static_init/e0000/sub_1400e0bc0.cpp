// name: InitTypeInfo_hkpFastMeshShape  // src: GUESS (confidence: medium) (fills a type-info record with names, function pointers, and size 0x80 at startup)
// sub_1400e0bc0: static-init of hkpFastMeshShape type-info record (names, fn ptrs, f(), size 0x80)
#include "global_names.h"  // global names
struct Opaque_1400e0bc0_result;
extern "C" void* hkpFastMeshShape_getVtable();  // 140c2ccb0
extern "C" void** hkpFastMeshShape_finishLoadedObject(void* fastMeshShape, int flag);  // 140c2cb30
extern "C" void sub_140c2cb80(char* a);
extern "C" char DAT_141a10da0[];
extern "C" char str_141a10db8[];
extern "C" void* DAT_1432714c0;
extern "C" void* DAT_1432714a0;
extern "C" void* DAT_1432714a8;
extern "C" void* DAT_1432714b0;
extern "C" void* DAT_1432714b8;
extern "C" unsigned long long DAT_1432714c8;

extern "C" void* sub_1400e0bc0() {
    Opaque_1400e0bc0_result* result = (Opaque_1400e0bc0_result*)(hkpFastMeshShape_getVtable());
    DAT_1432714c0 = result;
    hkpFastMeshShapeTypeInfo = (void*)str_hkpFastMeshShape;
    DAT_1432714a8 = (void*)str_hkpFastMeshShape_2;
    DAT_1432714b0 = (void*)hkpFastMeshShape_finishLoadedObject;
    DAT_1432714b8 = (void*)sub_140c2cb80;
    DAT_1432714c8 = 0x80;
    return result;
}
