// name: hkxLight_InitClassInfo  // src: GUESS (confidence: medium) (writes name strings, two fn ptrs, parent type from a call, and size 0x50 into static record)
// sub_1400e2160: init hkxLight type-info record (names, fn ptrs, size 0x50)
#include "global_names.h"  // global names
struct Opaque_1400e2160_r;
extern "C" void* GetGlobal_49680();  // 140c49680
extern "C" void hkxLight_dtor_472b0(char* a);  // 140c472b0
extern "C" void sub_140c472d0(char* a);
extern "C" char str_141a155b8[];
extern "C" char str_141a155c8[];
extern "C" void* DAT_1432723a0;
extern "C" void* DAT_1432723a8;
extern "C" void* DAT_1432723b0;
extern "C" void* DAT_1432723b8;
extern "C" void* DAT_1432723c0;
extern "C" long long DAT_1432723c8;

extern "C" void sub_1400e2160() {
    Opaque_1400e2160_r* r = (Opaque_1400e2160_r*)(GetGlobal_49680());
    hkxLightTypeInfo = (void*)str_141a155b8;
    DAT_1432723a8 = (void*)str_141a155c8;
    DAT_1432723b0 = (void*)hkxLight_dtor_472b0;
    DAT_1432723b8 = (void*)sub_140c472d0;
    DAT_1432723c8 = 0x50;
    DAT_1432723c0 = r;
}
