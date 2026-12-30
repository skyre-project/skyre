// name: BSLightingShader_CacheTextureSlot4  // src: GUESS (confidence: medium) (caches renderer texture handle and material prop into globals, sets dirty bit 0x10 on change)
// sub_14154cbf0 -- cache texture slot 4: if the tex handle (tex+0x48 ? [+0x10]) or prop+0x70 changed, store and set dirty bit 4.
#include "types/BSLightingShaderMaterialBase.h"
#include "types/NiSourceTexture.h"
#include "global_names.h"  // global names

namespace {
// Struct_14154cbf0_texHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14154cbf0_texHandle {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14154cbf0_texHandle) == 0x18, "Struct_14154cbf0_texHandle layout");
}
extern "C" long long DAT_1420cfd60;
extern "C" unsigned DAT_1420cfc04;
extern "C" int DAT_1420cfccc;
extern "C" unsigned DAT_1420cfc08;

extern "C" void sub_14154cbf0(NiSourceTexture* self, BSLightingShaderMaterialBase* material /* src: GUESS (medium) */) {
    Struct_14154cbf0_texHandle* texHandle = (Struct_14154cbf0_texHandle*)*(long long*)&self->rendererTexture;  // src: GUESS (medium) -- cached renderer texture handle
    int propVal = material->pad74;  // src: GUESS (medium) -- material property compared against cache
    if (texHandle)
        texHandle = (Struct_14154cbf0_texHandle*)texHandle->next;
    if (g_BSGraphics_Renderer_Init_07b70_ptr_5 != (long long)texHandle) {
        g_BSGraphics_Renderer_Init_07b70_ptr_5 = (long long)texHandle;
        g_BSGraphics_Renderer_Init_07b70_index |= 0x10u;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_9 != propVal) {
        g_BSGraphics_Renderer_Init_07b70_int_9 = propVal;
        g_BSGraphics_Renderer_Init_07b70_int |= 0x10u;
    }
}
