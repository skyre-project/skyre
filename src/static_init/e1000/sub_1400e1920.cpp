// name: hkxAnimatedQuaternionClass_InitTypeInfo  // src: GUESS (confidence: medium) (fills name strings, fn ptrs, size 0x20 into a static type-info record; returns parent-type result)
// sub_1400e1920: initialise hkxAnimatedQuaternion type-info record (names, fn ptrs, result, size 0x20)
#include "global_names.h"  // global names
struct Opaque_1400e1920_r;
extern "C" void* GetGlobal_495f0();  // 140c495f0
extern "C" void hkxAnimatedQuaternion_dtor_46e50(char* a);  // 140c46e50
extern "C" void sub_140c46e70(char* a);
extern "C" char DAT_141a151b0[];
extern "C" char str_141a151c8[];
extern "C" void* DAT_143271c90;
extern "C" void* DAT_143271c98;
extern "C" void* DAT_143271ca0;
extern "C" void* DAT_143271ca8;
extern "C" void* DAT_143271cb0;
extern "C" long long DAT_143271cb8;

extern "C" void* sub_1400e1920() {
    Opaque_1400e1920_r* r = (Opaque_1400e1920_r*)(GetGlobal_495f0());
    DAT_143271cb0 = r;
    hkxAnimatedQuaternionTypeInfo = str_hkxAnimatedQuaternion;
    DAT_143271c98 = str_hkxAnimatedQuaternion_2;
    DAT_143271ca0 = (void*)hkxAnimatedQuaternion_dtor_46e50;
    DAT_143271ca8 = (void*)sub_140c46e70;
    DAT_143271cb8 = 0x20;
    return r;
}
