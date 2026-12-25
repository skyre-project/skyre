// name: BSLightingShader::UpdateTextureSlotState  // src: GUESS (confidence: low) (Writes a texture handle and a flag word into indexed slot tables, setting dirty bits only on change;)
// Updates indexed slot state in DAT_1420cfc00 and marks dirty bitmasks in DAT_1420cfc04 / DAT_1420cfc08.
#include "types/BSLightingShaderMaterialBase.h"
#include "types/NiSourceTexture.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14154c9a0_val: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14154c9a0_val {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_14154c9a0_val) == 0x18, "Struct_14154c9a0_val layout");
}

extern "C" char DAT_1420cfc00[];
extern "C" uint32_t DAT_1420cfc04;
extern "C" uint32_t DAT_1420cfc08;

extern "C" void sub_14154c9a0(uint32_t slotIndex /* src: GUESS (medium) */, NiSourceTexture* sourceTexture /* src: GUESS (medium) */, BSLightingShaderMaterialBase* material /* src: GUESS (medium) */) {
    Struct_14154c9a0_val* val = (Struct_14154c9a0_val*)*(const uint64_t*)&sourceTexture->rendererTexture;  // src: GUESS (medium) texture handle, dereferenced once below
    uint32_t flag = material->pad74;  // src: GUESS (low) per-slot flag word
    if (val)
        val = (Struct_14154c9a0_val*)val->unk10;

    uint64_t* pSlots = (uint64_t*)(g_BSGraphics_RenderLocalMap_pStateCache + 0x140);  // src: GUESS (medium) slot table
    if (pSlots[slotIndex] != (uint64_t)val) {
        pSlots[slotIndex] = (uint64_t)val;
        g_BSGraphics_Renderer_Init_07b70_index |= (1u << slotIndex);
    }

    uint32_t* pFlags = (uint32_t*)(g_BSGraphics_RenderLocalMap_pStateCache + 0xBC);  // src: GUESS (medium) flag table
    if (pFlags[slotIndex] != flag) {
        pFlags[slotIndex] = flag;
        g_BSGraphics_Renderer_Init_07b70_int |= (1u << slotIndex);
    }
}
