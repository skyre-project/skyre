// name: BSGraphics::State::GetCurrentDepthStencilWord  // src: GUESS (confidence: medium) (returns first dword of current depth-stencil row, selected by override index or mode index)
// Render state manager: first word of the current depth-stencil entry in table a1 -- the explicit override
// row (DAT_1420cfc18 >= 0, 0x1c-byte rows) or the per-mode row (mode DAT_1420cfc38 <= 0xc, 0x10-byte
// rows at +0xcb0); 0 for an out-of-range mode.
#include "global_names.h"  // global names

namespace {
// Struct_1410154e0_table_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410154e0_table_el {
    unsigned int unk00;                 // 00
    unsigned char _pad_4[0x18];         // 04
};
}

namespace {
// Struct_1410154e0_table_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410154e0_table_el_b {
    unsigned int unk00;                 // 00
    unsigned char _pad_4[0xC];          // 04
};
}
extern "C" int DAT_1420cfc18;
extern "C" unsigned int DAT_1420cfc38;

extern "C" unsigned int sub_1410154e0(char* table /* src: GUESS (medium) */) {
    if (g_ImageSpaceManager_RenderEffectPasses_data >= 0)
        return ((Struct_1410154e0_table_el*)table)[g_ImageSpaceManager_RenderEffectPasses_data].unk00;
    if (g_BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget_qword <= 0xc)
        return ((Struct_1410154e0_table_el_b*)table)[((long long)(int)g_BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget_qword + 0xcb)].unk00;
    return 0;
}
