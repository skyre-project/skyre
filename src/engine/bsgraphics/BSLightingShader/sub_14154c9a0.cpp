// name: BSLightingShader::SetupTexture  // src: COMMUNITY (CrashLogger; the code agrees: sets pixel shader texture slot and address mode from material)
// Updates indexed slot state in DAT_1420cfc00 and marks dirty bitmasks in DAT_1420cfc04 / DAT_1420cfc08.
#include "types/BSLightingShaderMaterialBase.h"
#include "types/NiSourceTexture.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1420cfc00[];
extern "C" uint32_t DAT_1420cfc04;
extern "C" uint32_t DAT_1420cfc08;

extern "C" void sub_14154c9a0(uint32_t slotIndex /* src: GUESS (medium) */, NiSourceTexture* sourceTexture /* src: GUESS (medium) */, BSLightingShaderMaterialBase* material /* src: GUESS (medium) */) {
    BSGraphics__Texture* val = sourceTexture->rendererTexture;  // src: GUESS (medium) texture handle, dereferenced once below
    uint32_t flag = material->pad74;  // src: GUESS (low) per-slot flag word
    if (val)
        val = (BSGraphics__Texture*)val->resourceView;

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
