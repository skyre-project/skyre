// name: InithkbBehaviorInfoTypeInfo  // src: GUESS (confidence: medium) (stores name strings, two function pointers, and size 0x30 into a type-info record for hkbBehaviorInf)
// Type-info record init for "hkbBehaviorInfo": stores name, "!"-name, two fn ptrs, f() result, size 0x30.
#include "global_names.h"  // global names
struct Opaque_1400ee1e0_r;
extern "C" void* GetGlobal_d2410();  // 1410d2410
extern "C" void hkbBehaviorInfo_dtor_d1040(char* a);  // 1410d1040
extern "C" void sub_1410d1060(char* a);
extern "C" char DAT_141a95db8[];
extern "C" char DAT_141a95dc8[];
extern "C" void* DAT_143339680;
extern "C" void* DAT_143339660;
extern "C" void* DAT_143339668;
extern "C" void* DAT_143339670;
extern "C" void* DAT_143339678;
extern "C" long long DAT_143339688;

extern "C" void* sub_1400ee1e0() {
    Opaque_1400ee1e0_r* r = (Opaque_1400ee1e0_r*)(GetGlobal_d2410());
    DAT_143339680 = r;
    hkbBehaviorInfoTypeInfo = str_hkbBehaviorInfo;
    DAT_143339668 = str_hkbBehaviorInfo_2;
    DAT_143339670 = (void*)hkbBehaviorInfo_dtor_d1040;
    DAT_143339678 = (void*)sub_1410d1060;
    DAT_143339688 = 0x30;
    return r;
}
