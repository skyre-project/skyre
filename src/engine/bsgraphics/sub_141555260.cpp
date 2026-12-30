// name: BSGraphics_UnbindPixelShaderTexture  // src: GUESS (confidence: medium) (clears a PS texture slot, conditionally by depth-stencil SRV match, sets dirty bits)
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_141555140_DAT_143333fe0_el.h"
// Renderer state: unbind a pixel-shader texture slot (see sub_141555140). For a depth-stencil binding
// (+0xc >= 0) only when the slot still holds that target's SRV (then also clears DAT_143331f72 and sets
// state dirty bit 0); otherwise whenever the slot is non-null.

// Opaque_141555260_boundSrv: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141555260_boundSrv;

namespace {
// Struct_141555260_binding: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141555260_binding {
    unsigned char _pad_0[0xC];
    int dsIndex;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_141555260_binding) == 0x10, "Struct_141555260_binding layout");
}
extern "C" void* DAT_1420cfd40[];
extern "C" unsigned int DAT_1420cfc00;
extern "C" unsigned int DAT_1420cfc04;
extern "C" unsigned char DAT_143331f72;
extern "C" char DAT_143333fe0[];

extern "C" void sub_141555260(Struct_141555260_binding* binding /* src: GUESS (medium) */, unsigned int slot /* src: GUESS (medium) */) {
    unsigned int slotBit = 1u << (slot & 31);  // src: GUESS (high) bit mask for the dirty flag
    s64 dsIndex = binding->dsIndex;  // src: GUESS (medium) depth-stencil record index, sign kept [retyped dsIndex -> s64: GUESS (confidence: low), read off the code]
    Opaque_141555260_boundSrv* boundSrv = (Opaque_141555260_boundSrv*)g_BSGraphics_Renderer_Init_07b70_ptr[slot];  // src: GUESS (medium) SRV currently in the slot
    if (dsIndex >= 0) {
        if (boundSrv != ((Struct_141555140_DAT_143333fe0_el*)g_BSImagespaceShader_SetStateAndRender_data)[dsIndex].unk00)
            return;
        g_BSGraphics_Renderer_Init_07b70_ptr[slot] = nullptr;
        g_BSGraphics_ExecuteImagespacePass_flag = 0;
        g_BSGraphics_RenderLocalMap_pStateCache |= 1;
        g_BSGraphics_Renderer_Init_07b70_index |= slotBit;
        return;
    }
    if (!boundSrv)
        return;
    g_BSGraphics_Renderer_Init_07b70_ptr[slot] = nullptr;
    g_BSGraphics_Renderer_Init_07b70_index |= slotBit;
}
