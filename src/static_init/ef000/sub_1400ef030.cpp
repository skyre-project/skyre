// name: hkbSimulationStateInfo::InitTypeInfo  // src: GUESS (confidence: medium) (fills name, !name, two function pointers, size 0x18 into type-info globals; returns sub_1410d25c0 re)
// sub_1400ef030: init hkbSimulationStateInfo type-info globals (name, !name, 2 fn ptrs, size 0x18); returns sub_1410d25c0() result.
#include "global_names.h"  // global names
struct Opaque_1400ef030_result;
extern "C" void* GetGlobal_d25c0();  // 1410d25c0
extern "C" void hkbSimulationStateInfo_dtor_d10d0(char* a);  // 1410d10d0
extern "C" void sub_1410d10f0(char* a);
extern "C" char str_141a95e40[];
extern "C" char DAT_141a95e58[];
extern "C" void* DAT_143339800;
extern "C" void* DAT_1433397e0;
extern "C" void* DAT_1433397e8;
extern "C" void* DAT_1433397f0;
extern "C" void* DAT_1433397f8;
extern "C" long long DAT_143339808;

extern "C" void* sub_1400ef030() {
    Opaque_1400ef030_result* result = (Opaque_1400ef030_result*)(GetGlobal_d25c0());
    DAT_143339800 = result;
    hkbSimulationStateInfoTypeInfo = (void*)str_hkbSimulationStateInfo;
    DAT_1433397e8 = (void*)str_hkbSimulationStateInfo_2;
    DAT_1433397f0 = (void*)hkbSimulationStateInfo_dtor_d10d0;
    DAT_1433397f8 = (void*)sub_1410d10f0;
    DAT_143339808 = 0x18;
    return result;
}
