// name: hkaSkeleton_InitTypeInfo  // src: GUESS (confidence: medium) (writes name strings, function pointers, and size 0x78 into a type-info record)
// sub_1400df760: init hkaSkeleton type-info record (name, !name, fn ptrs, f(), size 0x78)
#include "global_names.h"  // global names
extern "C" long long hkaSkeleton_getVtable();  // 140bfbc40
extern "C" void hkaSkeleton_dtor_fb070(char* a);  // 140bfb070
extern "C" void sub_140bfb090(char* a);
extern "C" char DAT_141a0c238[];
extern "C" char str_141a0c248[];
extern "C" long long DAT_1432705d0;
extern "C" long long DAT_1432705b0;
extern "C" long long DAT_1432705b8;
extern "C" long long DAT_1432705c0;
extern "C" long long DAT_1432705c8;
extern "C" long long DAT_1432705d8;

extern "C" long long sub_1400df760() {
    long long r = hkaSkeleton_getVtable();
    DAT_1432705d0 = r;
    hkaSkeletonTypeInfo = (long long)str_hkaSkeleton;
    DAT_1432705b8 = (long long)str_hkaSkeleton_2;
    DAT_1432705c0 = (long long)hkaSkeleton_dtor_fb070;
    DAT_1432705c8 = (long long)sub_140bfb090;
    DAT_1432705d8 = 0x78;
    return r;
}
