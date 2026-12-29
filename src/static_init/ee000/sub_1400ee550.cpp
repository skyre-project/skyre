// name: hkbCharacterInfo_InitTypeInfo  // src: GUESS (confidence: medium) (fills a type-info record with name strings, two function pointers, and size 0x20 for hkbCharacterInf)
// Type-info record init: registers hkbCharacterInfo record (name, !name, fn ptrs, size 0x20).
#include "global_names.h"  // global names
struct Opaque_1400ee550_r;
extern "C" void* GetGlobal_d2490();  // 1410d2490
extern "C" void hkbCharacterInfo_dtor_d0f40(char* a);  // 1410d0f40
extern "C" void sub_1410d0f60(char* a);
extern "C" char str_141a95ce0[];
extern "C" char DAT_141a95cf8[];
extern "C" void* DAT_143339490;
extern "C" void* DAT_143339498;
extern "C" void* DAT_1433394a0;
extern "C" void* DAT_1433394a8;
extern "C" void* DAT_1433394b0;
extern "C" long long DAT_1433394b8;

extern "C" void* sub_1400ee550() {
    Opaque_1400ee550_r* r = (Opaque_1400ee550_r*)(GetGlobal_d2490());
    DAT_1433394b0 = r;
    hkbCharacterInfoTypeInfo = (void*)str_hkbCharacterInfo;
    DAT_143339498 = (void*)str_hkbCharacterInfo_2;
    DAT_1433394a0 = (void*)hkbCharacterInfo_dtor_d0f40;
    DAT_1433394a8 = (void*)sub_1410d0f60;
    DAT_1433394b8 = 0x20;
    return r;
}
