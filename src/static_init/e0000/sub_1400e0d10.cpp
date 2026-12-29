// name: hkpMeshShape::RegisterTypeInfo  // src: GUESS (confidence: medium) (fills a type-info record with name strings, two fn ptrs, size 0x80, and returns the factory result)
// sub_1400e0d10: registers hkpMeshShape type-info record (name, !name, 2 fn ptrs, factory result, size 0x80)
#include "global_names.h"  // global names
struct Opaque_1400e0d10_r;
extern "C" void* hkpMeshShape_getVtable();  // 140c2cce0
extern "C" void hkpMeshShape_hkpMeshShape_IfNotNull(char* a);  // 140c2cba0
extern "C" void sub_140c2cbb0(char* a);
extern "C" char str_141a10ed0[];
extern "C" char str_141a10ee0[];
extern "C" void* DAT_143271590;
extern "C" void* DAT_143271570;
extern "C" void* DAT_143271578;
extern "C" void* DAT_143271580;
extern "C" void* DAT_143271588;
extern "C" void* DAT_143271598;

extern "C" void* sub_1400e0d10() {
    Opaque_1400e0d10_r* r = (Opaque_1400e0d10_r*)(hkpMeshShape_getVtable());
    hkpMeshShapeTypeInfo = (void*)str_hkpMeshShape;
    DAT_143271578 = (void*)str_hkpMeshShape_2;
    DAT_143271580 = (void*)hkpMeshShape_hkpMeshShape_IfNotNull;
    DAT_143271588 = (void*)sub_140c2cbb0;
    DAT_143271598 = (void*)0x80;
    DAT_143271590 = r;
    return r;
}
