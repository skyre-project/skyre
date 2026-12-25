// name: Register_hkbBehaviorGraphInternalStateInfo  // src: GUESS (confidence: medium) (stores the "hkbBehaviorGraphInternalStateInfo" class name string, two function pointers, and size 0x)
#include "global_names.h"  // global names
struct Opaque_1400ee0a0_r;
extern "C" void* GetGlobal_d2400();  // 1410d2400
extern "C" void hkbBehaviorGraphInternalStateInfo_dtor_d1160(char* a);  // 1410d1160
extern "C" void sub_1410d1180(char* a);
extern "C" void* DAT_143339960;
extern "C" void* DAT_143339968;
extern "C" void* DAT_143339970;
extern "C" void* DAT_143339978;
extern "C" void* DAT_143339980;
extern "C" long long DAT_143339988;

extern "C" void* sub_1400ee0a0() {
    Opaque_1400ee0a0_r* r = (Opaque_1400ee0a0_r*)(GetGlobal_d2400());
    DAT_143339980 = r;
    hkbBehaviorGraphInternalStateInfoTypeInfo = (void*)"hkbBehaviorGraphInternalStateInfo";
    DAT_143339968 = (void*)"!hkbBehaviorGraphInternalStateInfo";
    DAT_143339970 = (void*)hkbBehaviorGraphInternalStateInfo_dtor_d1160;
    DAT_143339978 = (void*)sub_1410d1180;
    DAT_143339988 = 0x50;
    return r;
}
