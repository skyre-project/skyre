// name: BSGraphics::FlushRenderStateAndDispatch  // src: GUESS (confidence: low) (TLS-tagged scope, clears a flag bit on a global state object, conditionally resets a field, then for)
// sub_141537a80: TLS tag scope (0x69) around flag clear, conditional store, and sub_140fee1d0 call; returns callee's DWORD.
// sub_140fee1d0 is BSCullingProcess::ProcessNonRecurse (comment use only).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <intrin.h>
#include "types/BSFadeNode.h"
#include "global_names.h"  // global names

namespace {
// Struct_141537a80_DAT_143436240: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141537a80_DAT_143436240 {
    unsigned char _pad_0[0x160];
    unsigned long long shadowLightNumber;  // 160  src: GUESS (low) (field of BSShaderAccumulator)
};
static_assert(sizeof(Struct_141537a80_DAT_143436240) == 0x168, "Struct_141537a80_DAT_143436240 layout");
}
struct BSShaderAccumulator;

extern "C" unsigned long BSCullingProcess_ProcessNonRecurse(void* accumulator /* src: GUESS (low) */, void* state /* src: GUESS (low) */);  // 140fee1d0
extern "C" unsigned int DAT_14369a278;
extern "C" BSFadeNode* DAT_1434362d8;  // class: BSFadeNode (te: singleton (methods retail calls on it + heap scan))
extern "C" BSShaderAccumulator* DAT_143436240;
extern "C" void* DAT_143436040;
extern "C" char DAT_143436311;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s /* src: GUESS (high) */, unsigned v /* src: GUESS (high) */) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" DWORD sub_141537a80() {
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned __int64)tlsIndex * 8);  // src: GUESS (medium) per-thread block
    // Scoped tag value 0x69 restored on exit.
    TagScope tag((unsigned*)&tlsBlock->memContext, 0x69);
    g_pBSFadeNode_2->flags &= 0xfffffffeu;
    if (!g_BSShaderManager_RenderShadowAndFirstPersonPass_flag)
        ((Struct_141537a80_DAT_143436240*)g_pBSShaderAccumulator_4)->shadowLightNumber = 0xFFFF;
    return BSCullingProcess_ProcessNonRecurse(g_pBSGeometryListCullingProcess, g_pBSShaderAccumulator_4);
}
