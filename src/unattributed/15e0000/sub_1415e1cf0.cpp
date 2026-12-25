// name: ToggleGlobalFlagAndNotify  // src: GUESS (confidence: low) (inverts global byte DAT_1420da572, passes new value with code 0x25 to sub_1415c1cc0, returns the fla)
// sub_1415e1cf0: calls sub_1415c1cc0(0x25, !g_flag) and returns g_flag (byte).
#include "global_names.h"  // global names
extern "C" unsigned char DAT_1420da572;
extern "C" void sub_1415c1cc0_2(unsigned code, void* flagArg /* src: GUESS (medium) */);
#pragma comment(linker, "/alternatename:sub_1415c1cc0_2=sub_1415c1cc0")

extern "C" unsigned char sub_1415e1cf0() {
    unsigned long long flagArg;  // src: GUESS (medium) (only the low byte is written, passed as void*)
    *(unsigned char*)&flagArg = (g_MemoryManager_InitFunctorNodes_flag_2 == 0);
    sub_1415c1cc0_2(0x25u, (void*)flagArg);
    return g_MemoryManager_InitFunctorNodes_flag_2;
}

#pragma comment(linker, "/include:sub_1415c1cc0")
