// name: BSLightingShader::SetTextureSlot5  // src: GUESS (confidence: medium) (caches renderer texture handle and material pad into globals, sets dirty bit 0x20, called from Setup)
// sub_14154cc50 -- like sub_14154cbf0 for slot 5; a null texture falls back to DAT_143336448's +0x48.
#include "types/BSLightingShaderMaterialBase.h"
#include "types/NiSourceTexture.h"
#include "global_names.h"  // global names

namespace {
// Struct_14154cc50_rendererTex: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14154cc50_rendererTex {
    unsigned char _pad_0[0x10];
    long long resourceView;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14154cc50_rendererTex) == 0x18, "Struct_14154cc50_rendererTex layout");
}
extern "C" NiSourceTexture* DAT_143336448;  // class: NiSourceTexture (te: heap scan)
extern "C" long long DAT_1420cfd68;
extern "C" unsigned DAT_1420cfc04;
extern "C" int DAT_1420cfcd0;
extern "C" unsigned DAT_1420cfc08;

extern "C" void sub_14154cc50(NiSourceTexture* self, BSLightingShaderMaterialBase* material /* src: GUESS (medium) */) {
    long long rendererTex;  // src: GUESS (low) (renderer texture handle, read from self or fallback)
    if (self)
        rendererTex = (long long)self->rendererTexture;
    else
        rendererTex = ((long long)g_pNiSourceTexture_12->rendererTexture);
    int materialPad74 = material->pad74;  // src: GUESS (low) (copy of material pad field, stored to global)
    if (rendererTex)
        rendererTex = ((Struct_14154cc50_rendererTex*)rendererTex)->resourceView;
    if (g_BSGraphics_Renderer_Init_07b70_ptr_6 != rendererTex) {
        g_BSGraphics_Renderer_Init_07b70_ptr_6 = rendererTex;
        g_BSGraphics_Renderer_Init_07b70_index |= 0x20u;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_10 != materialPad74) {
        g_BSGraphics_Renderer_Init_07b70_int_10 = materialPad74;
        g_BSGraphics_Renderer_Init_07b70_int |= 0x20u;
    }
}
