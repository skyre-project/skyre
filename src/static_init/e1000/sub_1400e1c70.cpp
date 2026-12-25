// name: hkxCamera_RegisterTypeInfo  // src: GUESS (confidence: medium) (stores "hkxCamera" and "!hkxCamera" names, two fn-ptrs, size 0x50 into globals)
// sub_1400e1c70: registers the "hkxCamera" type-info record (name, "!" name, 2 fn-ptrs, f(), size 0x50).
#include "global_names.h"  // global names
struct Opaque_1400e1c70_r;
extern "C" void* GetGlobal_49620();  // 140c49620
extern "C" void hkxCamera_dtor_47110(char* a);  // 140c47110
extern "C" void sub_140c47130(char* a);
extern "C" void* DAT_1432721a0;
extern "C" void* DAT_143272180;
extern "C" void* DAT_143272188;
extern "C" void* DAT_143272190;
extern "C" void* DAT_143272198;
extern "C" long long DAT_1432721a8;

extern "C" void* sub_1400e1c70() {
    Opaque_1400e1c70_r* r = (Opaque_1400e1c70_r*)(GetGlobal_49620());
    DAT_1432721a0 = r;
    hkxCameraTypeInfo = (void*)"hkxCamera";
    DAT_143272188 = (void*)"!hkxCamera";
    DAT_143272190 = (void*)hkxCamera_dtor_47110;
    DAT_143272198 = (void*)sub_140c47130;
    DAT_1432721a8 = 0x50;
    return r;
}
