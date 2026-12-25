// name: MarketplaceMenu_SendMenuEvent_140581620  // src: GUESS (confidence: medium) (sends a fixed menu event to the Bethesda.net platform (BSBethesdaPlatform::SendMenuEvent) without a callback)
// Zero-init 64-byte stack frame, then forward (DAT_1431e0138, DAT_1420b4210[0], &buf) to sub_1412573d0 and return its result.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" long long BSPlatform_BSBethesdaPlatform_SendMenuEvent(void* a, void* b, void* c);  // 1412573d0
extern "C" void* DAT_1431e0138;
extern "C" void* DAT_1420b4210[];

namespace {
struct Frame {
    char v1[56];
    long long v2;
};
}

extern "C" long long sub_140581620(void) {
    Frame f;
    f.v2 = 0;
    return BSPlatform_BSBethesdaPlatform_SendMenuEvent(g_pBSPlatform_BSBethesdaPlatform, g_pszCreationsExit[0], f.v1);
}
