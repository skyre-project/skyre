// name: InitHkbCharacterSteppedInfoTypeInfo  // src: GUESS (confidence: medium) (stores sub_1410d24b0's type-info pointer and fills slots with size 0x70, in a static_init folder)
// Initializes the hkbCharacterSteppedInfo type-info record slots and returns the type-info pointer from sub_1410d24b0.
#include "global_names.h"  // global names
struct Opaque_1400ee6f0_r;
extern "C" void* GetGlobal_d24b0();  // 1410d24b0
extern "C" void hkbCharacterSteppedInfo_dtor_d0f70(char* a);  // 1410d0f70
extern "C" void sub_1410d0f90(char* a);
extern "C" char str_141a95d10[];
extern "C" char DAT_141a95d28[];
extern "C" void* DAT_143339530;
extern "C" void* DAT_143339510;
extern "C" void* DAT_143339518;
extern "C" void* DAT_143339520;
extern "C" void* DAT_143339528;
extern "C" long long DAT_143339538;

extern "C" void* sub_1400ee6f0() {
    Opaque_1400ee6f0_r* r = (Opaque_1400ee6f0_r*)(GetGlobal_d24b0());
    DAT_143339530 = r;
    hkbCharacterSteppedInfoTypeInfo = (void*)str_hkbCharacterSteppedInfo;
    DAT_143339518 = (void*)str_hkbCharacterSteppedInfo_2;
    DAT_143339520 = (void*)hkbCharacterSteppedInfo_dtor_d0f70;
    DAT_143339528 = (void*)sub_1410d0f90;
    DAT_143339538 = 0x70;
    return r;
}
