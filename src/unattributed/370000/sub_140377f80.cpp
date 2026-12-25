// name: ClearScreenBlood_Execute  // src: EXE (script command table entry 142090830 "ClearScreenBlood": its execute function)
// sub_140377f80: calls sub_14024cda0 on the global pointer DAT_1431a5000, returns true.
#include "global_names.h"  // global names
extern "C" void* DAT_1431a5000;
extern "C" void ScreenSplatter_Clear(void* p);  // 14024cda0

extern "C" char sub_140377f80() {
    // sub_14024cda0 is ScreenSplatter::Clear, applied to the global instance
    ScreenSplatter_Clear(g_ScreenSplatter_Init_pScreenSplatter);
    return 1;
}
