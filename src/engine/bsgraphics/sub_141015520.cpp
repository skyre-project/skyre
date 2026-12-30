// name: BSGraphics::RenderTargetManager::GetDepthStencilHeight  // src: GUESS (confidence: high) (second dword of the current target's properties; every caller uses it as height beside the width getter)
// Render state manager: second word of the current depth-stencil entry (see sub_1410154e0).
#include "global_names.h"  // global names

namespace {
// Struct_141015520_stateBase_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141015520_stateBase_h {
    unsigned char _pad_0[0xCB4];
    unsigned char depthTargets[0x8];  // CB4  src: GUESS (low)
};
}

namespace {
// Struct_141015520_stateBase_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141015520_stateBase_el {
    unsigned char _pad_0[0x4];
    unsigned int height;                 // 04  src: GUESS (low)
    unsigned char _pad_8[0x14];         // 08
};
}

namespace {
// Struct_141015520_stateBase_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141015520_stateBase_el_b {
    unsigned int unk00;                 // 00
    unsigned char _pad_4[0xC];          // 04
};
}
extern "C" int DAT_1420cfc18;
extern "C" unsigned int DAT_1420cfc38;

extern "C" unsigned int sub_141015520(char* stateBase /* src: GUESS (low) */) {
    if (g_ImageSpaceManager_RenderEffectPasses_data >= 0)
        return ((Struct_141015520_stateBase_el*)stateBase)[g_ImageSpaceManager_RenderEffectPasses_data].height;
    if (g_BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget_qword <= 0xc)
        return ((Struct_141015520_stateBase_el_b*)((Struct_141015520_stateBase_h*)stateBase)->depthTargets)[(int)g_BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget_qword].unk00;
    return 0;
}
