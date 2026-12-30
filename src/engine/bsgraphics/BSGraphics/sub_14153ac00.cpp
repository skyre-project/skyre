// name: BSGraphics::Renderer::ResetState  // src: GUESS (confidence: low) (unbinds RT slots 0-3 and depth target, applies state, returns singleton; exact name a guess)
// sub_14153ac00: TLS-tagged update of render/state block (sub_14153ac00 reconstruction)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <intrin.h>
#include "types/ImageSpaceManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/BSImagespaceShader.h"

namespace {
// Struct_ImageSpaceManager_effects_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ImageSpaceManager_effects_data {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
}
struct ImageSpaceManager;

namespace {
// Struct_14153ac00_renderState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14153ac00_renderState {
    unsigned char _pad_0[0x14C];
    unsigned int unk14C;                // 14C
    unsigned int unk150;                // 150
    unsigned char _pad_154[0x4];
};
static_assert(sizeof(Struct_14153ac00_renderState) == 0x158, "Struct_14153ac00_renderState layout");
}

namespace {
// Struct_14153ac00_g1434362e8_unk128: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14153ac00_g1434362e8::unk128, also held by DAT_1433d3d28; class not known)
struct Struct_14153ac00_g1434362e8_unk128 {
    unsigned char _pad_0[0x174];
    float unk174[4];  // 174  (loaded / stored as one 16-byte block)
};
static_assert(sizeof(Struct_14153ac00_g1434362e8_unk128) == 0x184, "Struct_14153ac00_g1434362e8_unk128 layout");
// Struct_14153ac00_g1434362e8: a record only this function uses (the object DAT_1434362e8 points to); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_14153ac00_g1434362e8 {
    unsigned char _pad_0[0x128];
    Struct_14153ac00_g1434362e8_unk128* camera;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_14153ac00_g1434362e8) == 0x130, "Struct_14153ac00_g1434362e8 layout");
// Struct_14153ac00_g143436220: a record only this function uses (the object DAT_143436220 points to); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_14153ac00_g143436220 {
    unsigned char _pad_0[0x160];
    unsigned int unk160;                // 160
    unsigned int unk164;                // 164
};
static_assert(sizeof(Struct_14153ac00_g143436220) == 0x168, "Struct_14153ac00_g143436220 layout");
}
extern "C" unsigned DAT_14369a278;
extern "C" Struct_14153ac00_g1434362e8* DAT_1434362e8;
extern "C" Struct_14153ac00_g1434362e8_unk128* DAT_1433d3d28;
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" Struct_14153ac00_g143436220* DAT_143436220;
extern "C" char DAT_143335600[];
extern "C" char DAT_143331f40[];
extern "C" char DAT_143435f44;

extern "C" void BSGraphics_Renderer_ApplyState(void* self, char flag);  // 14100a050
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned int slot, int v, int mode, char flush);  // 1410155b0
extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(void* unused, unsigned v, int mode, int m2, char flush);  // 141015670
extern "C" void* BSGraphics_GetVolumetricLightingDefaults(void);  // 141530c50
extern "C" void BSGraphics_ExecuteImagespacePass(long long self, unsigned a, unsigned b);  // 14153df60
struct NiCamera;
extern "C" void sub_1415403f0(long long self, unsigned a, unsigned b, unsigned c, char flush);
extern "C" void BSGraphics_ProcessImageSpaceShaderQueue(NiCamera* self);  // 14152ea20
extern "C" void sub_1414edfd0(ImageSpaceManager* self, long long a, int b);
extern "C" void ImageSpaceManager_RenderEffectPasses(ImageSpaceManager* self, unsigned a, unsigned b, char c);  // 1414edbf0

namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (medium) TLS tag slot at +0x768
    unsigned old;  // src: GUESS (medium) saved tag value, restored on exit
    TagScope(char* p /* src: GUESS (medium) per-thread block */) : slot((unsigned*)(p + 0x768)), old(*slot) { *slot = 0x21; }
    ~TagScope() { *slot = old; }
};
}

extern "C" long long sub_14153ac00(unsigned stateId /* src: GUESS (low) forwarded as the state id to sub_1414edbf0 */) {
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) TLS block for the current thread
    TagScope tagScope((char*)tlsBlock);  // src: GUESS (high) RAII tag scope
    g_pNiCamera = g_pSceneGraph_2->camera;
    __m128 savedPos = _mm_loadu_ps(g_pNiCamera->unk174);  // src: GUESS (medium) saved 4-float block, stored back at the end
    // retail: mov rcx,[rax+0x28]; mov rdx,[rcx+0x18] -- two loads. There was a third one, so the two floats below went into
    // an unrelated heap object every frame (caught by BOOT_GUARDHEAP: an 8-byte block written at +0x150, 2026-11-07)
    Struct_14153ac00_renderState* renderState = (Struct_14153ac00_renderState*)((Struct_ImageSpaceManager_effects_data*)ImageSpaceManager_pInstance->effects.data)->unk18;  // src: GUESS (medium) render state object
    renderState->unk150 = g_pNiCamera_2->unk164;
    renderState->unk14C = g_pNiCamera_2->unk160;
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, -1, 3, 1);
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 1, -1, 3, 1);
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 2, -1, 3, 1);
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 3, -1, 3, 1);
    char flushFlag = 0;  // src: GUESS (medium) flush argument, also read by the conditional block below
    BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, 0xFFFFFFFFu, 3, 0, flushFlag);
    BSGraphics_Renderer_ApplyState(BSGraphics_gRenderer, 0);
    if (g_FunctionToggleVolumetricLighting_Execute_7bf90_flag && *(char*)&ImageSpaceManager_pInstance->BSImagespaceShaderISApplyVolumetricLighting->_refCount) {
        int* subState = (int*)BSGraphics_GetVolumetricLightingDefaults();  // src: GUESS (low) sub-state object
        unsigned inverseBit = !(subState[0x22] & 1);  // src: GUESS (medium) negated low bit of the sub-state flags
        unsigned lowBit = (subState[0x22] & 1);  // src: GUESS (medium) low bit of the sub-state flags
        BSGraphics_ExecuteImagespacePass(((long long)ImageSpaceManager_pInstance->BSImagespaceShaderISApplyVolumetricLighting), inverseBit + 0x2b, lowBit + 0x2b);
        sub_1415403f0(((long long)ImageSpaceManager_pInstance->BSImagespaceShaderISVolumetricLightingBlurHCS), lowBit + 0x2b, inverseBit + 0x2b, 0x2d, flushFlag);
    }
    BSGraphics_ProcessImageSpaceShaderQueue((NiCamera*)g_pNiCamera);
    sub_1414edfd0(ImageSpaceManager_pInstance, 1, 1);
    ImageSpaceManager_RenderEffectPasses(ImageSpaceManager_pInstance, 1, stateId, 1);
    Struct_14153ac00_g1434362e8* returnValue = g_pSceneGraph_2;  // src: GUESS (high) returned to the caller
    _mm_storeu_ps(g_pSceneGraph_2->camera->unk174, savedPos);
    return (long long)returnValue;  // src: GUESS (low)
}
