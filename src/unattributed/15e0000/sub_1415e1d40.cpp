// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
#include "global_names.h"  // global names
struct Opaque_1415c1cc0_extraArg;
// name: ToggleGlobalFlagAndNotify  // src: GUESS (confidence: low) (reads global byte, computes its inverse, passes it to sub_1415c1cc0 with code 0x23, returns the byte)
// sub_1415e1d40: passes (byte_flag == 0) to sub_1415c1cc0(0x23, ...) and returns the flag byte.
extern "C" unsigned char DAT_1420da571;
extern "C" void SendMarketplaceEvent_c1cc0(unsigned int code, const void* a2, void* a3, void* a4);  // 1415c1cc0

extern "C" unsigned char sub_1415e1d40() {
    // Zero-extended 64-bit slot; only the low byte carries the flag value.
    unsigned long long flagArg = 0;  // src: GUESS (medium)
    *(unsigned char*)&flagArg = (g_MemoryManager_InitFunctorNodes_flag == 0) ? 1 : 0;
    SendMarketplaceEvent_c1cc0(0x23u, (void*)flagArg, nullptr, 0);
    return g_MemoryManager_InitFunctorNodes_flag;
}
