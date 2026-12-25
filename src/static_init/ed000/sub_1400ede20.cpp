// name: hkpConvexVerticesShape::InitTypeInfo  // src: GUESS (confidence: medium) (fills type-info record with class name "hkpConvexVerticesShape", size 0x90, and create/destroy hooks)
// sub_1400ede20: static init thunk filling the hkpConvexVerticesShape type-info record; returns f() result.
#include "global_names.h"  // global names
struct Opaque_1400ede20_r;
extern "C" void* hkpConvexVerticesShape_getVtable(void);  // 1410d0b20
extern "C" void hkpConvexVerticesShape_hkpConvexVerticesShape_IfNotNull(char* a);  // 1410d0920
extern "C" void sub_1410d0930(char* a);
extern "C" void* DAT_143338e20;
extern "C" void* DAT_143338e00;
extern "C" void* DAT_143338e08;
extern "C" void* DAT_143338e10;
extern "C" void* DAT_143338e18;
extern "C" long long DAT_143338e28;

extern "C" void* sub_1400ede20(void) {
    Opaque_1400ede20_r* r = (Opaque_1400ede20_r*)(hkpConvexVerticesShape_getVtable());
    DAT_143338e20 = r;
    hkpConvexVerticesShapeTypeInfo = (void*)"hkpConvexVerticesShape";
    DAT_143338e08 = (void*)"!hkpConvexVerticesShape";
    DAT_143338e10 = (void*)hkpConvexVerticesShape_hkpConvexVerticesShape_IfNotNull;
    DAT_143338e18 = (void*)sub_1410d0930;
    DAT_143338e28 = 0x90;
    return r;
}
