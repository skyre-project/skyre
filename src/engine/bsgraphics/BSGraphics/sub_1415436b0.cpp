// name: BSGraphics::ExecuteSSAOComputePass  // src: GUESS (confidence: low) (four-stage compute dispatch with ping-pong flag, random noise, projection params, and blur-like grou)
// sub_1415436b0: compute-shader dispatch pass (constant buffer updates, resource bindings, 4-stage dispatch)
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BSGraphics__State;

extern "C" char* MersenneTwister_ctor(void* a);  // 140ce4400
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0
extern "C" void BSGraphics_Renderer_CSSetStructuredBufferUAV(void* self, unsigned int idx, void* a3);  // 14100f660
extern "C" void BSGraphics_State_SetShaderResourceSlot(BSGraphics__State* self, unsigned int idx, void* a3);  // 14100f720
extern "C" void BSGraphics_Renderer_SetCSTextureRenderTarget(void* self, unsigned int idx, unsigned int slot);  // 14100f7e0
extern "C" void BSGraphics_Renderer_SetCSTextureMode(void* self, unsigned int idx, int valueA, int valueB);  // 14100f850
extern "C" void BSGraphics_UpdateCachedShaderConstant(void* self, unsigned int idx, int slot);  // 14100f8b0
extern "C" void BSGraphics_Renderer_SetCSUnorderedAccessTarget(void* self, unsigned int idx, unsigned int slot);  // 14100f930
extern "C" long long BSGraphics_Renderer_SetComputeConstants(void* self, const void* a2, unsigned int count);  // 141010570
extern "C" int GetDepthStencilTarget_MAIN();  // 141015790
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640

extern "C" unsigned int DAT_1420cfc08;
extern "C" unsigned int DAT_1420cfcbc;
extern "C" unsigned int DAT_1420cfcfc;
extern "C" char DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" char DAT_143331f40[];
extern "C" char DAT_143335600[];
extern "C" unsigned int DAT_14333561c;
extern "C" unsigned int DAT_143335620;
extern "C" float DAT_1434363a0;
extern "C" float DAT_1434363a4;
extern "C" float DAT_1434363a8;
extern "C" unsigned char DAT_1434363ac;

extern "C" __declspec(thread) int _Init_thread_epoch;

namespace {

struct PassState {
    void* cs2;                          // +0x00
    void* cs3;                          // +0x08
    void* cs0;                          // +0x10
    void* cs1;                          // +0x18
    unsigned int pad20;                 // +0x20 (4 bytes: retail xors [rcx+0x24], reads [r15+0x2c]/[r15+0x30])
    unsigned int flag;                  // +0x24
    unsigned int pad28;                 // +0x28
    float paramB;                       // +0x2C
    float paramC;                       // +0x30
};
static_assert(__builtin_offsetof(PassState, flag) == 0x24 && __builtin_offsetof(PassState, paramB) == 0x2c, "PassState layout");

struct alignas(16) CB64 {
    float f0[4];
    __m128 v1;
    __m128 v2;
    __m128 v3;
};

typedef void(__fastcall* DispatchFn)(void*, unsigned int, unsigned int, unsigned int);

__forceinline void DispatchCS(void* cs, unsigned int x, unsigned int y, unsigned int z) {
    (*(DispatchFn*)(*(char**)cs + 0x60))(cs, x, y, z);
}

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1415436b0(PassState* state /* src: GUESS (medium) */, const float* projParams /* src: GUESS (low) */) {
    state->flag ^= 1u;

    float projectionX = projParams[0x58];
    float projectionY = projParams[0x59];
    float invRangeX = 1.0f / (projParams[0x55] - projParams[0x54]);
    float twiceInvRangeX = invRangeX + invRangeX;
    float invRangeY = 1.0f / (projParams[0x56] - projParams[0x57]);
    float twiceInvRangeY = invRangeY + invRangeY;

    unsigned int width = g_BSGraphics_ApplyImageSpacePostPass_int;  // src: GUESS (medium)
    unsigned int height = g_BSGraphics_ApplyImageSpacePostPass_int_2;  // src: GUESS (medium)

    float firstConstants[4];
    firstConstants[0] = projectionY * projectionX;
    firstConstants[1] = projectionX - projectionY;
    firstConstants[2] = projectionY;
    firstConstants[3] = 0.0f;
    BSGraphics_Renderer_SetComputeConstants(BSGraphics_gRenderer, firstConstants, 0x10u);

    int srv0 = GetDepthStencilTarget_MAIN();
    BSGraphics_UpdateCachedShaderConstant(BSGraphics_gRenderer, 0, srv0);
    BSGraphics_Renderer_SetCSUnorderedAccessTarget(BSGraphics_gRenderer, 0, 0x32u);
    BSGraphics_Renderer_SetCSUnorderedAccessTarget(BSGraphics_gRenderer, 1u, 0x33u);
    BSGraphics_Renderer_SetCSUnorderedAccessTarget(BSGraphics_gRenderer, 2u, 0x34u);

    unsigned int halfW = width >> 1;  // src: GUESS (medium) half-res width
    unsigned int halfH = height >> 1;  // src: GUESS (medium) half-res height
    DispatchCS(state->cs0, (halfW + 7u) >> 3, (halfH + 7u) >> 3, 1u);

    BSGraphics_State_SetShaderResourceSlot((BSGraphics__State*)BSGraphics_gRenderer, 0, nullptr);
    BSGraphics_Renderer_CSSetStructuredBufferUAV(BSGraphics_gRenderer, 0, nullptr);
    BSGraphics_Renderer_CSSetStructuredBufferUAV(BSGraphics_gRenderer, 1u, nullptr);
    BSGraphics_Renderer_CSSetStructuredBufferUAV(BSGraphics_gRenderer, 2u, nullptr);

    if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
        if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
            try {
                MersenneTwister_ctor(g_MersenneTwister);
                crt_atexit(AtExit_SharedRandomGenerator);
                crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
            } catch (...) {
                throw;
            }
        }
    }

    unsigned int rngVal = BSRandom_UnsignedInt(g_MersenneTwister, 0xFFFFFFFFu);  // src: GUESS (medium)
    float randScaled = (float)rngVal * 7.3145906e-10f;  // src: GUESS (medium) rng mapped to [0,1)

    if (g_ImageSpaceEffectComposite_ctor_flag != 0) {
        width = halfW;
        height = halfH;
    }

    float fW = width;  // src: GUESS (medium)
    float fH = height;  // src: GUESS (medium)

    CB64 cameraConstants;
    cameraConstants.f0[0] = -2.0f / (fW * twiceInvRangeX);
    cameraConstants.f0[1] = -2.0f / (fH * twiceInvRangeY);
    cameraConstants.f0[2] = 1.0f / twiceInvRangeX;
    cameraConstants.f0[3] = 1.0f / twiceInvRangeY;

    __m128 randomVec = _mm_set_ss(randScaled);
    __m128 randomShuffled = _mm_shuffle_ps(randomVec, randomVec, 0xE1);
    randomShuffled = _mm_move_ss(randomShuffled, _mm_load_ss(&g_ImageSpaceEffectComposite_ctor_float_3));
    __m128 randomMixed = _mm_shuffle_ps(randomShuffled, randomShuffled, 0xC6);
    randomMixed = _mm_move_ss(randomMixed, _mm_load_ss(&g_ImageSpaceEffectComposite_ctor_float_2));
    __m128 randomFinal = _mm_shuffle_ps(randomMixed, randomMixed, 0x27);
    randomFinal = _mm_move_ss(randomFinal, _mm_load_ss(&g_ImageSpaceEffectComposite_ctor_float));
    cameraConstants.v1 = _mm_shuffle_ps(randomFinal, randomFinal, 0x39);

    float invW = 1.0f / fW;  // src: GUESS (medium) reciprocal width
    float invH = 1.0f / fH;  // src: GUESS (medium) reciprocal height

    __m128 sizeVec = _mm_set_ss(fW);
    __m128 sizeShuffled = _mm_shuffle_ps(sizeVec, sizeVec, 0xE1);
    sizeShuffled = _mm_move_ss(sizeShuffled, _mm_set_ss(fH));
    __m128 sizeMixed = _mm_shuffle_ps(sizeShuffled, sizeShuffled, 0xC6);
    sizeMixed = _mm_move_ss(sizeMixed, _mm_set_ss(invW));
    __m128 sizeFinal = _mm_shuffle_ps(sizeMixed, sizeMixed, 0x27);
    sizeFinal = _mm_move_ss(sizeFinal, _mm_set_ss(invH));
    __m128 sizeRowsVec = _mm_shuffle_ps(sizeFinal, sizeFinal, 0x39);
    cameraConstants.v2 = sizeRowsVec;

    __m128 ones = _mm_set_ps(0.0f, 0.0f, 1.0f, 1.0f);
    __m128 onesHigh = _mm_movehl_ps(sizeRowsVec, ones);
    __m128 paramMixed = _mm_shuffle_ps(onesHigh, onesHigh, 0xD2);
    paramMixed = _mm_move_ss(paramMixed, _mm_load_ss(&state->paramB));
    __m128 paramFinal = _mm_shuffle_ps(paramMixed, paramMixed, 0x27);
    paramFinal = _mm_move_ss(paramFinal, _mm_load_ss(&state->paramC));
    cameraConstants.v3 = _mm_shuffle_ps(paramFinal, paramFinal, 0x39);

    BSGraphics_Renderer_SetComputeConstants(BSGraphics_gRenderer, &cameraConstants, 0x40u);

    unsigned int curFlag = state->flag;  // src: GUESS (medium) ping-pong parity
    unsigned int mode = g_ImageSpaceEffectComposite_ctor_flag;  // src: GUESS (medium)
    unsigned int baseSlot = mode + 2u * curFlag;  // src: GUESS (medium)

    BSGraphics_Renderer_SetCSTextureRenderTarget(BSGraphics_gRenderer, 0, 0x31u);
    BSGraphics_Renderer_SetCSTextureMode(BSGraphics_gRenderer, 0, 0, 2u);
    BSGraphics_Renderer_SetCSTextureRenderTarget(BSGraphics_gRenderer, 1u, mode + 2u * (0x20u - curFlag));
    BSGraphics_Renderer_SetCSTextureRenderTarget(BSGraphics_gRenderer, 2u, 7u);
    BSGraphics_Renderer_SetCSUnorderedAccessTarget(BSGraphics_gRenderer, 0, baseSlot + 0x3Eu);

    DispatchCS(state->cs1, (width + 0xFu) >> 4, (height + 0xFu) >> 4, 1u);

    BSGraphics_State_SetShaderResourceSlot((BSGraphics__State*)BSGraphics_gRenderer, 0, nullptr);

    unsigned int dirty = g_BSGraphics_Renderer_Init_07b70_int;  // src: GUESS (medium) dirty-state mask
    if (g_BSGraphics_Renderer_Init_07b70_int_5 != 0) {
        g_BSGraphics_Renderer_Init_07b70_int_5 = 0;
        dirty |= 1u;
        g_BSGraphics_Renderer_Init_07b70_int = dirty;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_20 != 3u) {
        g_BSGraphics_Renderer_Init_07b70_int_20 = 3u;
        dirty |= 1u;
        g_BSGraphics_Renderer_Init_07b70_int = dirty;
    }

    BSGraphics_State_SetShaderResourceSlot((BSGraphics__State*)BSGraphics_gRenderer, 1u, nullptr);
    BSGraphics_State_SetShaderResourceSlot((BSGraphics__State*)BSGraphics_gRenderer, 2u, nullptr);
    BSGraphics_Renderer_CSSetStructuredBufferUAV(BSGraphics_gRenderer, 0, nullptr);

    float sizeConstants[4];
    sizeConstants[0] = fW;
    sizeConstants[1] = fH;
    sizeConstants[2] = invW;
    sizeConstants[3] = invH;
    BSGraphics_Renderer_SetComputeConstants(BSGraphics_gRenderer, sizeConstants, 0x10u);

    BSGraphics_Renderer_SetCSTextureRenderTarget(BSGraphics_gRenderer, 0, baseSlot + 0x3Eu);
    BSGraphics_Renderer_SetCSUnorderedAccessTarget(BSGraphics_gRenderer, 0, (unsigned int)g_ImageSpaceEffectComposite_ctor_flag + 0x42u);

    unsigned int groupsX = width / 0x3C0u + (width % 0x3C0u != 0 ? 1u : 0u);  // src: GUESS (medium) ceil-div dispatch groups
    DispatchCS(state->cs2, groupsX, height, 1u);

    BSGraphics_State_SetShaderResourceSlot((BSGraphics__State*)BSGraphics_gRenderer, 0, nullptr);
    BSGraphics_Renderer_CSSetStructuredBufferUAV(BSGraphics_gRenderer, 0, nullptr);

    float sizeConstantsAgain[4];
    sizeConstantsAgain[0] = fW;
    sizeConstantsAgain[1] = fH;
    sizeConstantsAgain[2] = invW;
    sizeConstantsAgain[3] = invH;
    BSGraphics_Renderer_SetComputeConstants(BSGraphics_gRenderer, sizeConstantsAgain, 0x10u);

    BSGraphics_Renderer_SetCSTextureRenderTarget(BSGraphics_gRenderer, 0, (unsigned int)g_ImageSpaceEffectComposite_ctor_flag + 0x42u);
    BSGraphics_Renderer_SetCSUnorderedAccessTarget(BSGraphics_gRenderer, 0, (unsigned int)g_ImageSpaceEffectComposite_ctor_flag + 0x2Eu);

    unsigned int groupsY = height / 0x21Cu + (height % 0x21Cu != 0 ? 1u : 0u);  // src: GUESS (medium) ceil-div dispatch groups
    DispatchCS(state->cs3, width, groupsY, 1u);

    BSGraphics_State_SetShaderResourceSlot((BSGraphics__State*)BSGraphics_gRenderer, 0, nullptr);
    BSGraphics_Renderer_CSSetStructuredBufferUAV(BSGraphics_gRenderer, 0, nullptr);
}
