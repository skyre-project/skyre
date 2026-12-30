// name: BSGraphics::InitClusteredLightingState  // src: GUESS (confidence: low) (configures a global state object, uploads a 0x180-byte buffer, and sets grid dims shifted by 5 tile-)
// sub_141531820: init thunk; stores two table pointers, configures flt_143331F40 entries, calls vfunc on a1->0x50, tail-calls sub_14100f660.
#include "types/Struct_1415312d0.h"
#include "types/NiCamera.h"
#include "global_names.h"  // global names
struct BSGraphicsMappedResource;
struct BSGraphics__State;
struct NiCamera;
extern "C" unsigned long long BSGraphics_VolumetricLightingUpdateConstants(void* a1, NiCamera* a2);  // 141531b30
extern "C" void BSGraphics_Renderer_CSSetBufferUAV(void* self, unsigned int idx, void* p);  // 14100f6e0
extern "C" void BSGraphics_UpdateCachedShaderConstant(void* self, unsigned int idx, int v);  // 14100f8b0
extern "C" void BSGraphics_Renderer_SetCSTextureMode(void* self, unsigned int a, int b, int c);  // 14100f850
extern "C" void sub_14100f760(void* self, unsigned int idx, BSGraphicsMappedResource* v);
extern "C" void BSGraphics_Renderer_CSSetBufferSRV(void* self, unsigned int idx, void* v);  // 14100f7a0
extern "C" long long BSGraphics_Renderer_SetComputeConstants(void* self, const void* data, unsigned int size);  // 141010570
extern "C" void BSGraphics_State_SetShaderResourceSlot(BSGraphics__State* self, unsigned int idx, void* v);  // 14100f720
extern "C" int BSGraphics_Renderer_CSSetStructuredBufferUAV(void* self, int idx, int v);  // 14100f660
extern "C" char DAT_143331f40[];
extern "C" char DAT_1433346b8[];
extern "C" char DAT_1433346d8[];
extern "C" char DAT_143435db0[];

extern "C" int sub_141531820(Struct_1415312d0* owner /* src: GUESS (low) */, NiCamera* unk /* src: GUESS (low) */) {
    Struct_1415312d0* const self_ = owner;
    Struct_1415312d0* self = owner;
    BSGraphics_VolumetricLightingUpdateConstants(owner, unk);
    *(void**)&self_->lightingTexture = g_BSGraphics_VolumetricLightingNoiseBlur_data;
    // DAT_143331f40 is the global clustered-lighting state object, configured entry by entry below.
    BSGraphics_Renderer_CSSetBufferUAV(BSGraphics_gRenderer, 0, g_BSGraphics_VolumetricLightingNoiseBlur_data);
    *(void**)&self_->swapLightingTexture = g_BSGraphics_VolumetricLightingNoiseBlur_data_2;
    BSGraphics_Renderer_CSSetBufferUAV(BSGraphics_gRenderer, 1, g_BSGraphics_VolumetricLightingNoiseBlur_data_2);
    BSGraphics_UpdateCachedShaderConstant(BSGraphics_gRenderer, 0, 2);
    BSGraphics_UpdateCachedShaderConstant(BSGraphics_gRenderer, 1, 3);
    BSGraphics_Renderer_SetCSTextureMode(BSGraphics_gRenderer, 0, 0, 0);
    BSGraphics_Renderer_SetCSTextureMode(BSGraphics_gRenderer, 1, 0, 1);
    sub_14100f760(BSGraphics_gRenderer, 2, (BSGraphicsMappedResource*)self_->depthRangeBuffer);
    BSGraphics_Renderer_SetCSTextureMode(BSGraphics_gRenderer, 2, 0, 1);
    BSGraphics_Renderer_CSSetBufferSRV(BSGraphics_gRenderer, 3, (void*)self_->noiseTexture);
    BSGraphics_Renderer_SetCSTextureMode(BSGraphics_gRenderer, 3, 5, 1);
    BSGraphics_Renderer_SetComputeConstants(BSGraphics_gRenderer, g_BSGraphics_pConstants, 0x180u);
    {
        // Calls vfunc slot 2 on the object at +0x50, passing dimensions scaled down by 32.
        void* obj = self_->unk50;  // src: GUESS (medium)
        unsigned int dimX = self_->volumeWidth;  // src: GUESS (low)
        unsigned int dimY = self_->volumeHeight;  // src: GUESS (low)
        unsigned int dimZ = self_->volumeDepth;  // src: GUESS (low)
        (*(void (**)(void*, int, unsigned int, unsigned int, unsigned int))(*(char**)obj + 0x10))(
            obj, 0, dimX >> 5, dimY >> 5, dimZ);
    }
    BSGraphics_State_SetShaderResourceSlot((BSGraphics__State*)BSGraphics_gRenderer, 0, 0);
    BSGraphics_State_SetShaderResourceSlot((BSGraphics__State*)BSGraphics_gRenderer, 1, 0);
    BSGraphics_State_SetShaderResourceSlot((BSGraphics__State*)BSGraphics_gRenderer, 2, 0);
    BSGraphics_State_SetShaderResourceSlot((BSGraphics__State*)BSGraphics_gRenderer, 3, 0);
    return BSGraphics_Renderer_CSSetStructuredBufferUAV(BSGraphics_gRenderer, 1, 0);
}
