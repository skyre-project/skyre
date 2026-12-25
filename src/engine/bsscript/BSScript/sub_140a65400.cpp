// name: Papyrus_Utility_GetCurrentRealTime  // src: EXE (Papyrus native registration "Utility"."GetCurrentRealTime")
// sub_140a65400 -- Papyrus native: (float)(u32 DAT_143275610) * 0.001f (DAT_141b5bdc4 = 0x3a83126f); retail
// mov eax,[DAT]; cvtsi2ss xmm0,rax; mulss. Written by cellfix4 (was a trap stub).
#include "global_names.h"  // global names
extern "C" unsigned DAT_143275610;
extern "C" float DAT_141b5bdc4;
extern "C" float sub_140a65400(void) {
    return (float)(long long)(unsigned long long)appTimer * kFloat_0p001;
}
