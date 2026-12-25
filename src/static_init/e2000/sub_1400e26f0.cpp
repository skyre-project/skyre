// name: InitHkxMeshSectionTypeInfo  // src: GUESS (confidence: medium) (fills a type-info record with the "hkxMeshSection" name string, two function pointers, and size 0x40)
// sub_1400e26f0: init type-info record (hkxMeshSection name, fn ptrs, size 0x40)
#include "global_names.h"  // global names
struct Opaque_1400e26f0_r;
extern "C" void* GetGlobal_49780();  // 140c49780
extern "C" void hkxMeshSection_dtor_47820(char* a);  // 140c47820
extern "C" void sub_140c47840(char* a);
extern "C" void* DAT_143272c60;
extern "C" void* DAT_143272c40;
extern "C" void* DAT_143272c48;
extern "C" void* DAT_143272c50;
extern "C" void* DAT_143272c58;
extern "C" long long DAT_143272c68;

extern "C" void* sub_1400e26f0() {
    Opaque_1400e26f0_r* r = (Opaque_1400e26f0_r*)(GetGlobal_49780());
    DAT_143272c60 = r;
    hkxMeshSectionTypeInfo = (void*)"hkxMeshSection";
    DAT_143272c48 = (void*)"!hkxMeshSection";
    DAT_143272c50 = (void*)hkxMeshSection_dtor_47820;
    DAT_143272c58 = (void*)sub_140c47840;
    DAT_143272c68 = 0x40;
    return r;
}
