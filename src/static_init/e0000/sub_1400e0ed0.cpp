// name: hkpStorageMeshShape::InitTypeInfo  // src: GUESS (confidence: medium) (fills a type-info record with name strings, function pointers, and size 0x90 for hkpStorageMeshShape)
// sub_1400e0ed0: populate hkpStorageMeshShape type-info record (name, "!"-name, fn ptrs, getter result, size 0x90).
#include "global_names.h"  // global names
struct Opaque_1400e0ed0_r;
extern "C" void* hkpStorageMeshShape_getVtable(void);  // 140c2cd00
extern "C" void hkpStorageMeshShape_hkpStorageMeshShape_IfNotNull(char* a);  // 140c2cc00
extern "C" void sub_140c2cc10(char* a);
extern "C" char DAT_141a10f40[];
extern "C" char str_141a10f58[];
extern "C" void* DAT_143271690;
extern "C" void* DAT_143271670;
extern "C" void* DAT_143271678;
extern "C" void* DAT_143271680;
extern "C" void* DAT_143271688;
extern "C" long long DAT_143271698;

extern "C" void* sub_1400e0ed0() {
    Opaque_1400e0ed0_r* r = (Opaque_1400e0ed0_r*)(hkpStorageMeshShape_getVtable());
    DAT_143271690 = r;
    hkpStorageMeshShapeTypeInfo = (void*)str_hkpStorageMeshShape;
    DAT_143271678 = (void*)str_hkpStorageMeshShape_2;
    DAT_143271680 = (void*)hkpStorageMeshShape_hkpStorageMeshShape_IfNotNull;
    DAT_143271688 = (void*)sub_140c2cc10;
    DAT_143271698 = 0x90;
    return r;
}
