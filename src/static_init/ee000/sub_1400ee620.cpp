// name: RegisterhkbCharacterSkinInfoTypeInfo  // src: GUESS (confidence: medium) (fills a type-info record name strings, two fn ptrs, size 0x38 from a static init, returns the alloca)
// sub_1400ee620: init hkbCharacterSkinInfo type-info record (name, "!"-name, 2 fn ptrs, f(), size 0x38)
#include "global_names.h"  // global names
struct Opaque_1400ee620_r;
extern "C" void* GetGlobal_d24a0();  // 1410d24a0
extern "C" void hkbCharacterSkinInfo_dtor_d0fa0(char* a);  // 1410d0fa0
extern "C" void sub_1410d0fc0(char* a);
extern "C" char DAT_141a95d48[];
extern "C" char DAT_141a95d60[];
extern "C" void* DAT_1433395b0;
extern "C" void* DAT_143339590;
extern "C" void* DAT_143339598;
extern "C" void* DAT_1433395a0;
extern "C" void* DAT_1433395a8;
extern "C" long long DAT_1433395b8;

extern "C" void* sub_1400ee620() {
    Opaque_1400ee620_r* r = (Opaque_1400ee620_r*)(GetGlobal_d24a0());
    DAT_1433395b0 = r;
    hkbCharacterSkinInfoTypeInfo = (void*)str_hkbCharacterSkinInfo;
    DAT_143339598 = (void*)str_hkbCharacterSkinInfo_2;
    DAT_1433395a0 = (void*)hkbCharacterSkinInfo_dtor_d0fa0;
    DAT_1433395a8 = (void*)sub_1410d0fc0;
    DAT_1433395b8 = 0x38;
    return r;
}
