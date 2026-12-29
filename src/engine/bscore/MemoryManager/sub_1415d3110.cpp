// name: MemoryManager_DispatchGlobalCall  // src: GUESS (confidence: low) (guarded init check, copies two 16-byte blocks, calls vtable slot 0x130 on a global object)
#include "skd_ints.h"
#include "global_names.h"  // global names
// sub_1415d3110: guarded vtable dispatch on global object with a 16-byte copied arg block

extern "C" void BeginMenuDisplay();  // 1415d3460: BSRenderer::BeginDrawRecord
extern "C" int DAT_14369acb0;
extern "C" void* DAT_14369ae18;
extern "C" char DAT_141b5c180[];
extern "C" char DAT_1420cce50[];

namespace {
struct Ov {
    unsigned long long lo, hi;
};
}

extern "C" __int64 sub_1415d3110(Ov* srcBlock /* src: GUESS (medium) */, s64* argPtr /* src: GUESS (medium) */) {
    if (g_MenuManager_UpdateViewportLayout_int_5 != 1)
        BeginMenuDisplay();
    // (fix 2026-10-27 split-local: retail v3 @rsp+0x40 .. 0x24 bytes incl. v4 @+0x20 as ONE object)
    alignas(16) unsigned char argStorage[0x30];  // src: GUESS (medium) backing store for the arg block
    Ov(&argBlock)[2] = *reinterpret_cast<Ov(*)[2]>(argStorage);  // src: GUESS (medium) 16-byte copied args
    unsigned int& blockTail = *reinterpret_cast<unsigned int*>(argStorage + 0x20);  // src: GUESS (low) trailing dword set to -1
    argBlock[0] = *srcBlock;
    argBlock[1] = *(Ov*)kVec4_0_0_1_1;
    blockTail = 0xFFFFFFFFu;
    typedef __int64 (*Fn)(void*, void*, unsigned int, unsigned int, unsigned int, long long, void*);
    return (*(Fn*)(*(char**)g_pGRenderer + 0x130))(g_pGRenderer, argBlock, 1u, 0u, 1u, *argPtr, g_MapMenu_GetVisibleRect_vector);
}
