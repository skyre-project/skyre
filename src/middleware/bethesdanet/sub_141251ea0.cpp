// name: BSPlatform::BSBethesdaPlatform::CreateSingleton  // src: GUESS (confidence: medium) (BSPlatform::BSBethesdaPlatform singleton create (called once from WinMain-side init MainInitializeAfterDataLoad) retail sets the TLS alloc tag to 0x12)
// sub_141251ea0 -- BSPlatform::BSBethesdaPlatform singleton create (called once from WinMain-side init sub_140653b40)
// Bethesda.net stub: retail sets the TLS alloc tag to 0x12, constructs the singleton in its static buffer
// (DAT_143351210, ctor sub_141251f60) when DAT_1431e0138 is null, then calls the library's one-time global init
// sub_1412b42f0 (sets DAT_143351720 and calls a bnet no-op). This does the same minus the library init call; the
// singleton must exist because game code dereferences DAT_1431e0138 directly (e.g. sub_140600210 reads +0xA).
// Retail's return value (whatever sub_1412b42f0 left in rax) is ignored by its only caller.
#include "global_names.h"  // global names
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char* DAT_1431e0138;
extern "C" char DAT_143351210[];
extern "C" char* BSPlatform_BSBethesdaPlatform_ctor(char* self, unsigned char fromCK);  // 141251f60

extern "C" void sub_141251ea0(unsigned char fromCK) {
    unsigned saved = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x12;
    if (!g_pBSPlatform_BSBethesdaPlatform)
        g_pBSPlatform_BSBethesdaPlatform = BSPlatform_BSBethesdaPlatform_ctor(DAT_143351210, fromCK);
    core1_tlsAllocTag = saved;
}
