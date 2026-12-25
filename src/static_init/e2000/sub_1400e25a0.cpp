// name: hkxMaterial::InitTypeInfo  // src: GUESS (confidence: medium) (fills type-info record with "hkxMaterial" and "!hkxMaterial" names, two fn ptrs, size 0xB0)
// sub_1400e25a0: static init thunk filling the hkxMaterial type-info record (name, "!"-name, 2 fn ptrs, result, size 0xB0).
#include "global_names.h"  // global names
struct Opaque_1400e25a0_r;
extern "C" void* hkxMaterial_getVtable();  // 140c49690
extern "C" void hkxMaterial_dtor_47370(char* a);  // 140c47370
extern "C" void sub_140c47390(char* a);
extern "C" void* DAT_1432724c0;
extern "C" void* DAT_1432724c8;
extern "C" void* DAT_1432724d0;
extern "C" void* DAT_1432724d8;
extern "C" void* DAT_1432724e0;
extern "C" long long DAT_1432724e8;

extern "C" void* sub_1400e25a0() {
    Opaque_1400e25a0_r* r = (Opaque_1400e25a0_r*)(hkxMaterial_getVtable());
    DAT_1432724e0 = r;
    hkxMaterialTypeInfo = (void*)"hkxMaterial";
    DAT_1432724c8 = (void*)"!hkxMaterial";
    DAT_1432724d0 = (void*)hkxMaterial_dtor_47370;
    DAT_1432724d8 = (void*)sub_140c47390;
    DAT_1432724e8 = 0xB0;
    return r;
}
