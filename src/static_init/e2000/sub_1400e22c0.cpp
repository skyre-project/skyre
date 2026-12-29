// name: InitTypeInfoRecord  // src: GUESS (confidence: low) (fills five static slots with name strings, fn ptrs, a call result, and size 0x30)
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_1400e22c0_r;
extern "C" void* hkxMaterialEffect_getVtable();  // 140c496c0
extern "C" void hkxMaterialEffect_dtor_473b0(char* a);  // 140c473b0
extern "C" void sub_140c473d0(char* a);
extern "C" char str_141a156b0[];
extern "C" char str_141a156c8[];
extern "C" void* DAT_143272540;
extern "C" void* DAT_143272548;
extern "C" void* DAT_143272550;
extern "C" void* DAT_143272558;
extern "C" void* DAT_143272560;
extern "C" long long DAT_143272568;
// sub_1400e22c0: initialise type-info record slots (names, fn ptrs, f() result, size 0x30).
extern "C" void* sub_1400e22c0() {
    Opaque_1400e22c0_r* r = (Opaque_1400e22c0_r*)(hkxMaterialEffect_getVtable());
    DAT_143272560 = r;
    hkxMaterialEffectTypeInfo = (void*)str_hkxMaterialEffect;
    DAT_143272548 = (void*)str_hkxMaterialEffect_2;
    DAT_143272550 = (void*)hkxMaterialEffect_dtor_473b0;
    DAT_143272558 = (void*)sub_140c473d0;
    DAT_143272568 = 0x30;
    return r;
}
