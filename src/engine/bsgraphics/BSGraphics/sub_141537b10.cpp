// name: Main::RenderFirstPersonView  // src: COMMUNITY (CrashLogger; the code agrees: renders accumulator using fFirstPersonFarDepthRange, called from Main render)
// sub_141537b10: renders and updates scene/image-space pass state with TLS alloc tag guards
#include "types/BSShaderAccumulator.h"
#include "types/NiRefObject.h"
#include "types/NiBillboardNode.h"
#include "types/Sun.h"
#include <stdint.h>
#include <intrin.h>
#include "types/BSFadeNode.h"
#include "types/BSSceneGraph.h"
#include "global_names.h"  // global names
struct BSShaderAccumulator;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" unsigned int DAT_1420cfc00;
extern "C" unsigned int DAT_1420cfcb0;
extern "C" float DAT_1420d0378;
extern "C" float DAT_1420d0390;
extern "C" char DAT_143335600[];
extern "C" char DAT_1433363a0[];
extern "C" long long DAT_143436220;
extern "C" BSShaderAccumulator* DAT_143436230;
extern "C" BSShaderAccumulator* DAT_143436240;
extern "C" BSFadeNode* DAT_1434362d8;  // class: BSFadeNode (te: singleton (methods retail calls on it + heap scan))
extern "C" BSSceneGraph* DAT_1434362e8;  // class: BSSceneGraph (te: heap scan)
extern "C" Sun* DAT_1434362f8;  // class: Sun (te: singleton (methods retail calls on it + heap scan))

extern "C" void LocalMapCamera_dtor_495e0(void* self);  // 1402495e0
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned int slot, int v, int mode, char flush);  // 1410155b0
extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(void* unused, unsigned int depthMode, unsigned int stencilOp, unsigned int stencilRef);  // 141015670
extern "C" void BSGraphics_State_SetViewDepthRange(void* a1, float a2, float a3);  // 14101d5d0
struct NiCamera;
extern "C" char* sub_14101d730(void* a, void* b);
extern "C" long long BSGraphics_Renderer_SubmitAccumulator(NiCamera* camera, BSShaderAccumulator* accumulator, unsigned int flags);  // 141515230
extern "C" void* BSCullingProcess_CullingContext_ctor(void* self);  // 14152b6d0
extern "C" void BSCullingProcess_Process_2b740(void* self, int mode, unsigned int a3);  // 14152b740

namespace {

struct TagScope {
    unsigned int old;
    __forceinline TagScope(unsigned int tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct RefObj {
    void** vtbl;
    volatile long refCount;
    unsigned char _pad_C[0xAD];
    unsigned char unkB9[0x1];  // B9 only its address is used: extent unknown
};

__forceinline void AssignRef(RefObj** slot, RefObj* rhs) {
    RefObj* old = *slot;
    if (old != rhs) {
        if (rhs) {
            _InterlockedIncrement(&rhs->refCount);
        }
        *slot = rhs;
        if (old) {
            if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                ((NiRefObject*)old)->DeleteThis();
            }
        }
    }
}

__forceinline void AssignRefNonNull(RefObj** slot, RefObj* rhs) {
    RefObj* old = *slot;
    if (old != rhs) {
        _InterlockedIncrement(&rhs->refCount);
        *slot = rhs;
        if (old) {
            if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                ((NiRefObject*)old)->DeleteThis();
            }
        }
    }
}

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr(RefObj* obj) : p(obj) {
        if (obj) {
            _InterlockedIncrement(&obj->refCount);
        }
    }
    __forceinline void Reset() {
        RefObj* old = p;
        p = nullptr;
        if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            ((NiRefObject*)old)->DeleteThis();
        }
    }
    __forceinline ~SmartPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};

struct PassCtx {
    RefObj* f00;
    uint64_t f08;
    RefObj* f10;
    uint64_t f18[5];
    RefObj* f40;
    uint64_t f48[6];

    __forceinline PassCtx() {
        BSCullingProcess_CullingContext_ctor(this);
    }
    __forceinline ~PassCtx() {
        LocalMapCamera_dtor_495e0(this);
    }
};

}  // namespace

extern "C" void sub_141537b10(bool bit4Flag /* src: GUESS (low) */, bool useAltBlend /* src: GUESS (medium) */) {
    // clear low flag bit on the current render state before the pass
    g_pBSFadeNode_2->flags &= ~1u;

    {
        TagScope tag(0x69);

        float savedFloats[2];  // src: GUESS (medium) saved pair restored after the blend step
        sub_14101d730(g_BSGraphics_ShadowSampleSet, savedFloats);

        float blendVal = useAltBlend ? f1stPersonFarDepthRangeControlDriven_Display : f1stPersonFarDepthRange_Display;  // src: GUESS (medium)
        BSGraphics_State_SetViewDepthRange(g_BSGraphics_ShadowSampleSet, 0.0f, blendVal);

        if (g_BSGraphics_RenderLocalMap_int != 0xC) {
            g_BSGraphics_RenderLocalMap_int = 0xC;
            g_BSGraphics_RenderLocalMap_pStateCache |= 0x80u;
        }

        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 2u, -1, 3, 1);
        BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, 7u, 3u, 0u);
        BSGraphics_Renderer_SubmitAccumulator((NiCamera*)g_pNiCamera_2, g_pBSShaderAccumulator_4, ((unsigned int)(unsigned char)bit4Flag << 4) | 0x43u);

        if (g_BSGraphics_RenderLocalMap_int != 1) {
            g_BSGraphics_RenderLocalMap_int = 1;
            g_BSGraphics_RenderLocalMap_pStateCache |= 0x80u;
        }

        BSGraphics_State_SetViewDepthRange(g_BSGraphics_ShadowSampleSet, savedFloats[0], savedFloats[1]);
    }

    {
        TagScope tagInner(0x21);
        g_pBSShaderAccumulator_4->RenderBatches_141520a10((NiCamera*)g_pNiCamera_2);
    }

    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 1u, -1, 3, 1);
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 2u, -1, 3, 1);

    Sun* renderMgr = g_pSun;  // src: GUESS (low) render manager pointer
    if (renderMgr) {
        NiBillboardNode* subObj = renderMgr->sunGlareNode;  // src: GUESS (low)
        if ((*(unsigned char*)&subObj->flags & 1) == 0) {
            BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0u, 1, 4, 1);

            NiBillboardNode* subObjPrev = (NiBillboardNode*)(*(char**)&g_pSun->sunGlareNode);  // src: GUESS (low)
            unsigned char prevFlag = *(unsigned char*)&subObjPrev->flags & 1;  // src: GUESS (medium) saved bit to restore
            subObjPrev->flags &= ~1u;

            RefObj* e8Ref = ((RefObj*)g_pSceneGraph_2->camera);  // src: GUESS (low)
            RefObj* refObj = (RefObj*)g_pBSShaderAccumulator_3;  // src: GUESS (low)
            SmartPtr holdRef(refObj);  // src: GUESS (low)

            *((unsigned char*)&refObj->unkB9) = 1;

            {
                PassCtx ctx;
                AssignRefNonNull(&ctx.f00, refObj);
                AssignRef(&ctx.f10, e8Ref);
                AssignRef(&ctx.f40, ((RefObj*)g_pSun->sunGlareNode));

                BSCullingProcess_Process_2b740(&ctx, 0, 0);
                BSGraphics_Renderer_SubmitAccumulator((NiCamera*)e8Ref, (BSShaderAccumulator*)refObj, 3u);

                *((unsigned char*)&refObj->unkB9) = 0;
                holdRef.Reset();

                NiBillboardNode* subObjNext = (NiBillboardNode*)(*(char**)&g_pSun->sunGlareNode);  // src: GUESS (low)
                if (prevFlag) {
                    subObjNext->flags |= 1u;
                } else {
                    subObjNext->flags &= ~1u;
                }
            }

            renderMgr = g_pSun;
        }
        if (renderMgr) {
            BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0u, 1, 4, 1);
            g_pSun->CalculateSunGlare(2u, g_pBSShaderAccumulator_3, (NiCamera*)(*(void**)&g_pSceneGraph_2->camera));
        }
    }
}
