// name: MarketplaceMenu_SendMenuEvent_1405815f0  // src: GUESS (confidence: medium) (sends a fixed menu event to the Bethesda.net platform (BSBethesdaPlatform::SendMenuEvent) without a callback)
// sub_1405815f0: zero-init 0x40-byte stack frame, then tail-return sub_1412573d0(DAT_1431e0138, DAT_1420b4208, &v1).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" long long BSPlatform_BSBethesdaPlatform_SendMenuEvent(void*, void*, void*);  // 1412573d0
extern "C" void* DAT_1431e0138;
extern "C" void* DAT_1420b4208;

namespace {
struct Frame58 {
    char v1[0x38];
    long long v2;
};
}

extern "C" long long sub_1405815f0() {
    Frame58 f;
    f.v2 = 0;
    return BSPlatform_BSBethesdaPlatform_SendMenuEvent(g_pBSPlatform_BSBethesdaPlatform, DAT_1420b4208, f.v1);
}
