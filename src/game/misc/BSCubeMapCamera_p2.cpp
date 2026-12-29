// BSCubeMapCamera: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSCubeMapCamera.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSCubeMapCamera.cpp.
#include "types/NiRefObject.h"
#include "types/NiCamera.h"
#include "types/NiAVObject.h"
#include "types/BSShaderAccumulator.h"
#include "types/BSCubeMapCamera.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141559ea0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141559ea0_vftable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141559ea0_vftable) == 0x10, "Struct_141559ea0_vftable layout");
}
extern "C" float BSGraphics_Renderer_UpdateViewPort(void* self, int width, unsigned int height, char a4);  // 141009960
extern "C" void BSGraphics_Renderer_ApplyState(long long self, char flag);  // 14100a050
extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(void* a1, int a2, int a3, int a4, char a5);  // 141015670
extern "C" long long BSGraphics_RenderTargetManager_SetCurrentCubeMapRenderTarget(long long self, int a2, int a3, int a4, char doUpdate);  // 1410156c0
extern "C" long long BSGraphics_Renderer_SubmitAccumulator(NiCamera* camera, BSShaderAccumulator* accumulator, unsigned int flags);  // 141515230
extern "C" void* BSCullingProcess_CullingContext_ctor(void* self);  // 14152b6d0
extern "C" void BSCullingProcess_Process_2b740(void* self, void* mode, void* a3);  // 14152b740
extern "C" void BSCubeMapCamera_SetFace(NiAVObject* self, unsigned int axisPermutation);  // 141559a80
extern "C" char DAT_143335600[];
extern "C" char DAT_143331f40[];
extern "C" unsigned int DAT_1420cfc00;
extern "C" unsigned int DAT_1420cfc88;
extern "C" unsigned int DAT_1420cfc8c;
extern "C" unsigned int DAT_1420cfc9c;
extern "C" uint64_t DAT_1420d68b0;
namespace {

struct RefObj {
    Struct_141559ea0_vftable* vftable;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* ptr;

    __forceinline ~SmartPtr() {
        RefObj* p = ptr;
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }

    __forceinline void reset(RefObj* rhs) {
        RefObj* old = ptr;
        if (old != rhs) {
            if (rhs) {
                _InterlockedIncrement(&rhs->refCount);
            }
            ptr = rhs;
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                ((NiRefObject*)old)->DeleteThis();
            }
        }
    }

    __forceinline void resetNonNull(RefObj* rhs) {
        RefObj* old = ptr;
        if (old != rhs) {
            _InterlockedIncrement(&rhs->refCount);
            ptr = rhs;
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                ((NiRefObject*)old)->DeleteThis();
            }
        }
    }
};

struct PassContext {
    SmartPtr p0;                        // +0x00 [rsp+0x40]
    SmartPtr p8;                        // +0x08 [rsp+0x48]
    SmartPtr p10;                       // +0x10 [rsp+0x50]
    uint64_t f18;                       // +0x18 [rsp+0x58]
    void* f20;                          // +0x20 [rsp+0x60]
    uint64_t f28;                       // +0x28 [rsp+0x68]
    uint64_t pad30[2];                  // +0x30 [rsp+0x70]
    SmartPtr p40;                       // +0x40 [rsp+0x80]
    uint64_t pad48;                     // +0x48 [rsp+0x88]
    int f50;                            // +0x50 [rsp+0x90]
    char pad54[0x0c];                   // +0x54 [rsp+0x94]
    bool f60;                           // +0x60 [rsp+0xa0]

    __forceinline PassContext() {
        BSCullingProcess_CullingContext_ctor(this);
    }
};

}

// sub_141559ea0  name: BSCubeMapCamera::ClickCubeMap  // src: LE_MAP (?ClickCubeMap@BSCubeMapCamera@@IAEXW4etFaceEnableFlags@1@_N11@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 6.3 above the next one)
// sub_141559ea0: processes up to 6 masked passes on a render/cube target and optionally clears its ref-counted array.
void BSCubeMapCamera::ClickCubeMap(int faceMask /* src: GUESS (medium) */, bool silhouette /* src: GUESS (medium) */, bool freeScenes /* src: GUESS (medium) */, bool altRenderMode /* src: GUESS (low) */) {
    SKD_FN(141559ea0);
    int faceBit = 1;  // src: GUESS (low)
    unsigned int sceneIndex = 0;  // src: GUESS (low)
    for (unsigned int face = 0; face < 6; ++face) {
        if ((faceBit & faceMask) != 0) {
            BSGraphics_RenderTargetManager_SetCurrentCubeMapRenderTarget((long long)BSGraphics_gRenderTargetManager, 0, 0, face, 0);
            BSGraphics_Renderer_UpdateViewPort(BSGraphics_gRenderer, 0, 0, 1);
            BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, 6, 0, 0, 0);
            BSGraphics_Renderer_ApplyState((long long)BSGraphics_gRenderer, 0);

            if (g_BSGraphics_RenderLocalMap_index != 3) {
                g_BSGraphics_RenderLocalMap_index = 3;
                if (g_BSWaterShader_SetupGeometry_int == 3)
                    g_BSGraphics_RenderLocalMap_pStateCache &= ~4u;
                else
                    g_BSGraphics_RenderLocalMap_pStateCache |= 4u;
            }

            BSCubeMapCamera_SetFace(this, face);

            if (this->scenes.size != 0) {
                BSShaderAccumulator* accum = this->accumulator;  // src: GUESS (low)
                accum->StartAccumulating(this);
                *(char*)&this->accumulator->unkB8 = 1;
                this->accumulator->useShadowMask[0] = 0;
                *(uint64_t*)&this->accumulator->activeShadowSceneNode = g_pMainShadowSceneNode;

                BSShaderAccumulator* accum2 = this->accumulator;  // src: GUESS (low)
                if (silhouette) {
                    accum2->renderMode = 0x1b;
                    _mm_storeu_ps((float*)&this->accumulator->silhouetteColor, _mm_loadu_ps((const float*)&this->silhouetteColor));
                } else if (altRenderMode) {
                    accum2->renderMode = 0x19;
                } else {
                    accum2->renderMode = sceneIndex;
                }

                BSShaderAccumulator* accumBase = this->accumulator;  // src: GUESS (low)
                accumBase->eyePosition.x = this->world.translate.x;
                accumBase->eyePosition.y = this->world.translate.y;
                accumBase->eyePosition.z = this->world.translate.z;

                {
                    // Pass context: holds refs to the target, accumulator and scene while the passes run.
                    PassContext passCtx;  // src: GUESS (low)
                    passCtx.p10.resetNonNull((RefObj*)this);
                    passCtx.f20 = &this->viewFrustum;
                    passCtx.f18 = sceneIndex;
                    passCtx.p0.reset((RefObj*)this->accumulator);
                    passCtx.f50 = 3;
                    passCtx.f60 = true;
                    passCtx.f28 = sceneIndex;

                    if (this->scenes.size > 0) {
                        do {
                            RefObj** arr = (RefObj**)this->scenes.data;
                            passCtx.p40.reset(arr[sceneIndex]);
                            BSCullingProcess_Process_2b740(&passCtx, nullptr, nullptr);  // src: GUESS (low)
                            ++sceneIndex;
                        } while (sceneIndex < this->scenes.size);
                    }

                    if (g_BSGraphics_Renderer_Init_07b70_int_2 != 2) {
                        g_BSGraphics_Renderer_Init_07b70_int_2 = 2;
                        g_BSGraphics_RenderLocalMap_pStateCache |= 0x20u;
                    }

                    BSGraphics_Renderer_SubmitAccumulator(this, (BSShaderAccumulator*)(*(long long*)&this->accumulator), 8u);

                    if (g_BSGraphics_Renderer_Init_07b70_int_2 != 1) {
                        g_BSGraphics_Renderer_Init_07b70_int_2 = 1;
                        g_BSGraphics_RenderLocalMap_pStateCache |= 0x20u;
                    }
                }
                sceneIndex = 0;
            }

            BSGraphics_RenderTargetManager_SetCurrentCubeMapRenderTarget((long long)BSGraphics_gRenderTargetManager, -1, 3, 0, 0);
        }
        faceBit += faceBit;
    }

    if (freeScenes) {
        RefObj** arr = (RefObj**)this->scenes.data;
        if (arr) {
            unsigned int count = this->scenes.size;
            if (count) {
                u64 rem = count;
                do {
                    RefObj* item = *arr;
                    if (item && _InterlockedExchangeAdd(&item->refCount, -1) == 1) {
                        ((NiRefObject*)item)->DeleteThis();
                    }
                    ++arr;
                    --rem;
                } while (rem);
            }
            this->scenes.size = 0;
        }
    }
}
