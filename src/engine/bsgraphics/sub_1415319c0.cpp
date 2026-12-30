// name: BSGraphics::RunPingPongComputePasses  // src: GUESS (confidence: low) (loops in pairs, alternating buffer-copy and compute dispatch vtable+0x10, width/height>>5 between st)
// sub_1415319c0: paired-step loop over flt_143331F40 (calls 0x14100f850/f720/f660 bracket), tail-jumps to sub_14100f660.
#include <windows.h>
#include "global_names.h"  // global names
struct BSGraphics__State;

namespace {
// Struct_1415319c0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415319c0_ctx {
    unsigned char _pad_0[0x30];
    unsigned int width;                 // 30  src: GUESS (medium)
    unsigned int height;                 // 34  src: GUESS (medium)
    unsigned int passCount;                 // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x1C];
    void* computeShader;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    long long firstBuffer;                    // 68  src: GUESS (medium)
    long long secondBuffer;                    // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415319c0_ctx) == 0x78, "Struct_1415319c0_ctx layout");
}

extern "C" char DAT_143331f40[];
extern "C" char DAT_143435f30[];
extern "C" unsigned int DAT_143435f40;

extern "C" void BSGraphics_Renderer_SetCSTextureMode(void* obj, unsigned int a, int b, int c);  // 14100f850
extern "C" unsigned int BSGraphics_State_FlushDeferredState(char b);  // 141010de0
extern "C" long long BSGraphics_Renderer_SetComputeConstants(void* obj, const void* data, unsigned int n);  // 141010570
extern "C" void BSGraphics_Renderer_CSSetBufferUAV(void* obj, unsigned int a, void* b);  // 14100f6e0
extern "C" void BSGraphics_Renderer_CSSetBufferSRV(void* obj, unsigned int a, void* b);  // 14100f7a0
extern "C" void BSGraphics_State_SetShaderResourceSlot(BSGraphics__State* obj, unsigned int a, void* b);  // 14100f720
extern "C" int BSGraphics_Renderer_CSSetStructuredBufferUAV(void* obj, unsigned int a, unsigned int b);  // 14100f660

extern "C" int sub_1415319c0(Struct_1415319c0_ctx* self /* src: GUESS (medium) */) {
    Struct_1415319c0_ctx* ctx = self;  // src: GUESS (low) (ping-pong state block)
    unsigned int passIndex;  // src: GUESS (low) (loop counter, advances by 2)
    BSGraphics_Renderer_SetCSTextureMode(BSGraphics_gRenderer, 0, 0, 0);
    BSGraphics_State_FlushDeferredState(true);
    // each iteration runs two passes: passIndex and passIndex + 1, with opposite buffer roles
    for (passIndex = 1; passIndex < ctx->passCount; passIndex += 2) {
        g_BSGraphics_VolumetricLightingNoiseBlur_int = passIndex;
        BSGraphics_Renderer_SetComputeConstants(BSGraphics_gRenderer, g_BSGraphics_float, 0x14);
        BSGraphics_Renderer_CSSetBufferUAV(BSGraphics_gRenderer, 0, (void*)ctx->secondBuffer);
        BSGraphics_Renderer_CSSetBufferSRV(BSGraphics_gRenderer, 0, (void*)ctx->firstBuffer);
        (*(int (**)(void*, unsigned int, unsigned int, unsigned int, int))(*(char**)ctx->computeShader + 0x10))(
            ctx->computeShader, 0,
            ctx->width >> 5,
            ctx->height >> 5, 1);
        BSGraphics_State_SetShaderResourceSlot((BSGraphics__State*)BSGraphics_gRenderer, 0, 0);
        BSGraphics_State_FlushDeferredState(true);
        g_BSGraphics_VolumetricLightingNoiseBlur_int = passIndex + 1;
        BSGraphics_Renderer_SetComputeConstants(BSGraphics_gRenderer, g_BSGraphics_float, 0x14);
        BSGraphics_Renderer_CSSetBufferSRV(BSGraphics_gRenderer, 0, (void*)ctx->secondBuffer);
        BSGraphics_Renderer_CSSetBufferUAV(BSGraphics_gRenderer, 0, (void*)ctx->firstBuffer);
        (*(int (**)(void*, unsigned int, unsigned int, unsigned int, int))(*(char**)ctx->computeShader + 0x10))(
            ctx->computeShader, 0,
            ctx->width >> 5,
            ctx->height >> 5, 1);
        BSGraphics_State_SetShaderResourceSlot((BSGraphics__State*)BSGraphics_gRenderer, 0, 0);
        BSGraphics_State_FlushDeferredState(true);
    }
    return BSGraphics_Renderer_CSSetStructuredBufferUAV(BSGraphics_gRenderer, 0, 0);
}
