// BSShaderAccumulator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShaderAccumulator.h
#include "bs_render_state.h"
#include "types/BSGraphics__State.h"
#include "d3d11_slots.h"
#include "types/Struct_14151ef40.h"
#include "types/BSShaderAccumulator.h"
#include "types/BSBatchRenderer.h"
#include <stdint.h>
#include "types/ImageSpaceManager.h"
#include "types/Struct_14101e4e0.h"
#include "types/Struct_14155dec0.h"
#include "types/NiCamera.h"
#include "types/TESWaterSystem.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14151ef40_RaceSexMenu_spFaceTintTexture_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14151ef40_RaceSexMenu_spFaceTintTexture_h {
    unsigned char _pad_0[0x2018];
    unsigned char depthStencilTargets[0x8];  // 2018  src: GUESS (medium)
};
}

namespace {
// Struct_14151ef40_RaceSexMenu_spFaceTintTexture_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14151ef40_RaceSexMenu_spFaceTintTexture_el {
    void* texture;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x90];         // 08
};
}

namespace {
// Struct_14151fd60_GetGlobal_37410: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14151fd60_GetGlobal_37410 {
    unsigned char _pad_0[0x51];
    signed char unk51;  // 51
};
}

namespace {
// Struct_14151ff00_GetGlobal_37410: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14151ff00_GetGlobal_37410 {
    unsigned char _pad_0[0x51];
    unsigned char unk51;  // 51
};
}

namespace {
// Struct_1415200d0_listNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415200d0_listNode {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415200d0_listNode) == 0x10, "Struct_1415200d0_listNode layout");
}

namespace {
// Struct_141520900_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141520900_result {
    unsigned char _pad_0[0xE0];
    char* unkE0;  // E0
};
static_assert(sizeof(Struct_141520900_result) == 0xE8, "Struct_141520900_result layout");
}

namespace {
// Struct_141520cb0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141520cb0_node {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141520cb0_node) == 0x10, "Struct_141520cb0_node layout");
}

// Opaque_14151ef40_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14151ef40_arg2;

// Opaque_14151ef40_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14151ef40_arg3;

namespace {
// Struct_141520a10_firstBatch: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141520a10_firstBatch {
    unsigned char _pad_0[0x24];
    unsigned short passCount;  // 24  src: GUESS (low)
    unsigned char _pad_26[0x2];
};
static_assert(sizeof(Struct_141520a10_firstBatch) == 0x28, "Struct_141520a10_firstBatch layout");
}

struct BSSimpleListNode;
extern "C" void BSGraphics_Renderer_ApplyState(long long self, char flag);  // 14100a050
extern "C" void BSGraphics_Renderer_SetClearColor(char* self, float r, float g, float b, float a);  // 14100a3f0
extern "C" float BSGraphics_Renderer_RestorePreviousClearColor(char* a);  // 14100a460
extern "C" void BSGraphics_Renderer_ClearDepthStencil(void* self, unsigned int mode);  // 14100a530
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned slot, int v, int mode, char flush);  // 1410155b0
extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(void* self, int v, int mode, int flag, char flush);  // 141015670
extern "C" int GetDepthStencilTarget_MAIN(void* self);  // 141015790
extern "C" void BSShaderAccumulator_RenderDecalPassesAlt(BSShaderAccumulator* self, unsigned int flags);  // 14151ff00
struct BSGraphics__State;
extern "C" void BSGraphics_UpdateCameraProjection();  // 1415377f0
extern "C" void BSGraphics_RefreshCameraViewport();  // 141537950
extern "C" void sub_14153a6b0();
extern "C" unsigned int ImageSpaceEffectTemporalAA_GetHistoryTarget();  // 14153c900
extern "C" void BSBatchRenderer_GeometryGroup_Render(Struct_14155dec0* self, unsigned mask);  // 14155df50
extern "C" bool BSImagespaceShader_ContainsValueInRange(BSBatchRenderer* self, int minVal, int maxVal);  // 141560940
extern "C" char DAT_143331f40[];
extern "C" void* DAT_143334380;
extern "C" char DAT_143335600[];
extern "C" unsigned char DAT_143336405;
extern "C" ImageSpaceManager* DAT_1433d40a0;
// class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
namespace {
__forceinline void SetCullState(BSShaderAccumulator* self /* src: GUESS (high) */, unsigned int val /* src: GUESS (medium) */) {
    if (self->worldGeometry && !g_ToggleEarlyZ_Execute_flag && g_BSGraphics_RenderLocalMap_index != val) {
        g_BSGraphics_RenderLocalMap_index = val;
        if (g_BSWaterShader_SetupGeometry_int == val)
            g_BSGraphics_RenderLocalMap_pStateCache &= ~4u;
        else
            g_BSGraphics_RenderLocalMap_pStateCache |= 4u;
    }
}

__forceinline void DispatchGroupOrFallback(BSShaderAccumulator* self /* src: GUESS (high) */, size_t offset /* src: GUESS (medium) */, unsigned int renderFlags /* src: GUESS (medium) */, int fallback /* src: GUESS (medium) */) {
    Struct_14155dec0* group /* src: GUESS (medium) */ = (Struct_14155dec0*)*(char**)((char*)self->batchRenderer + offset);
    if (group) {
        if ((unsigned char)(group->groupFlags & 1) > 0)
            BSBatchRenderer_GeometryGroup_Render((Struct_14155dec0*)group, renderFlags);
        else
            self->RenderBatchGroup(1, 0x5C006074, renderFlags, fallback);
    }
}

__forceinline void SetAlphaBlendState(unsigned int val /* src: GUESS (medium) */) {
    if (g_BSGraphics_RenderLocalMap_int != val) {
        g_BSGraphics_RenderLocalMap_pStateCache |= 0x80u;
        g_BSGraphics_RenderLocalMap_int = val;
    }
}
}
extern "C" int DAT_1420d69d8;
extern "C" char DAT_1433d4c10[];
extern "C" char DAT_143436469[];
extern "C" int DAT_143436408;
extern "C" TESWaterSystem* DAT_1421a05e8;
extern "C" char DAT_1433363a0[];
extern "C" void sub_1415617d0(char* a, char* b, unsigned c);
extern "C" unsigned int GetGlobal_15560();  // 141015560
extern "C" void BSGraphics_RenderImageSpaceEffect(char* a, unsigned b, unsigned c);  // 1415466e0
extern "C" void BSGraphics_UpdatePerFrameConstants(char* a, unsigned b);  // 14100ae80
extern "C" unsigned int sub_141010600(char* a, char b);
extern "C" void sub_1415606f0();
extern "C" __int64 BSBatchRenderer_EndPass(int);  // 1415608d0
extern "C" void BSBatchRenderer_ClearGeometryGroupPasses(Struct_14155dec0* self);
extern "C" float BSBatchRenderer_GetNextAlphaDepth(BSBatchRenderer*, float*, float);  // 1415617f0
extern "C" float DAT_1417f4248;
extern "C" float DAT_141b5be28;
extern "C" void* GetGlobal_37410();  // 141537410
extern "C" char DAT_1420d683a;
extern "C" int DAT_1420cfc98;
extern "C" char DAT_1436939f0[];
extern "C" int BSBatchRenderer_ReturnPassListNodeToPool(BSSimpleListNode* node, void** listHead);  // 1415613c0

namespace {
// Shader techniques are numbered; the accumulator draws ranges of them.
enum Technique { kFirstTechnique = 1,
                 kSimpleWater = 0x5C00006C,
                 kWater = 0x5C000071,
                 kLastWater = 0x5C006071,
                 kSunOcclusion = 0x5C006072,
                 kLastTechnique = 0x5C006074 };  // src: GUESS (low)
const int kNoGroup = -1;
const int kNoTarget = -1;

__forceinline void SetRenderTarget(unsigned slot, int target, int mode = 3, bool keepOthers = true) {
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, slot, target, mode, keepOthers);
}

// Draws one of the batch renderer's geometry groups. A group that keeps its own list of passes draws itself.
__forceinline void RenderGroup(BSShaderAccumulator* accumulator, int group, unsigned renderFlags) {
    const unsigned kKeepsOwnPasses = 1;
    Struct_14155dec0* const geometry = (Struct_14155dec0*)accumulator->batchRenderer->geometryGroups[group];
    if (!geometry)
        return;
    if (geometry->groupFlags & kKeepsOwnPasses)
        BSBatchRenderer_GeometryGroup_Render(geometry, renderFlags);
    else
        accumulator->RenderBatchGroup(kFirstTechnique, kLastTechnique, renderFlags, group);
}

// An image space effect that is switched on.
__forceinline bool IsActive(const void* effect) { return *((const bool*)effect + 8); }
__forceinline bool IsTemporalAAOn() { return *((const bool*)ImageSpaceManager_pInstance->BSImagespaceShaderISTemporalAA + 0x3C); }

// Forgets which passes were drawn, for a renderer that is filled anew each frame.
__forceinline void ClearActivePasses(BSBatchRenderer* renderer) {
    if (!renderer->autoClearPasses)
        return;
    typedef clib::BSSimpleList<unsigned> Node;
    for (Node* node = (Node*)renderer->activePassIndexList.unk00; node;) {
        Node* const next = node->next;
        node->next = nullptr;
        BSBatchRenderer_ReturnPassListNodeToPool((BSSimpleListNode*)renderer->activePassIndexList.unk00, (void**)g_BSBatchRenderer_GeometryGroup_Render_data);
        renderer->activePassIndexList.unk00 = next;
        node = next;
    }
    *(int*)&renderer->instanceRenderer = 0;
}
}
extern "C" void sub_14155ee00(BSBatchRenderer* self);
extern "C" char DAT_1420d681f;
extern "C" void BSShaderAccumulator_SetCurrentAccumulator(unsigned long long a);  // 1414ecba0
extern "C" bool DAT_143698b30;
extern "C" bool DAT_143698b31;
extern "C" char sub_14155fc90(void* p, int* a, int* b, long long* r);
extern "C" char sub_1415602b0(void* p, int* a, int* b, long long* r);
extern "C" char sub_14155ff40(void* p, int* a, int* b, long long* r, unsigned int a5);

// sub_14151ee60  name: BSShaderAccumulator::FinishAccumulatingDefaultMode  // src: COMMUNITY (CrashLogger; the code agrees: renderBatches then post composite; default finish-accumulating table entry)
long long BSShaderAccumulator::FinishAccumulatingDefaultMode(unsigned int value /* src: GUESS (low) */) {
    SKD_FN(14151ee60);
    this->RenderBatches(value);
    return this->RenderPostComposite(value);
}

// sub_14151ef40  name: BSShaderAccumulator::RenderBatches  // src: GUESS (confidence: medium) (takes accumulator self and render flags, dispatches batch groups in sequence, called from FinishAccu)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14151ef40: dispatches render batches and updates render state flags
void BSShaderAccumulator::RenderBatches(unsigned int renderFlags /* src: GUESS (medium) */) {
    SKD_FN(14151ef40);
    if (!this->camera)
        return;

    SetCullState(this, 4);

    unsigned int noPass /* src: GUESS (medium) */ = renderFlags & 0xA;
    if (!noPass)
        BSGraphics_UpdateCameraProjection();

    this->RenderBatchGroup(1, 0x5C00002F, renderFlags, -1);
    DispatchGroupOrFallback(this, offsetof(BSBatchRenderer, geometryGroups[9]), renderFlags, 9);

    this->RenderBatchGroup(0x5C000030, 0x5C00005C, renderFlags, -1);
    DispatchGroupOrFallback(this, offsetof(BSBatchRenderer, geometryGroups[8]), renderFlags, 8);
    DispatchGroupOrFallback(this, offsetof(BSBatchRenderer, geometryGroups[1]), renderFlags, 1);

    SetCullState(this, 3);
    DispatchGroupOrFallback(this, offsetof(BSBatchRenderer, geometryGroups), renderFlags, 0);

    if (!noPass)
        BSGraphics_RefreshCameraViewport();

    if (g_BSShaderAccumulator_RenderBatches_1ef40_flag != 1) {
        g_BSGraphics_RenderLocalMap_pStateCache |= 0x100u;
        g_BSShaderAccumulator_RenderBatches_1ef40_flag = 1;
    }

    unsigned int refBits /* src: GUESS (medium) */ = 0x3F008081;
    if (g_BSShaderAccumulator_RenderBatches_1ef40_float != *(float*)&refBits) {
        g_BSGraphics_RenderLocalMap_pStateCache |= 0x200u;
        g_BSShaderAccumulator_RenderBatches_1ef40_float = *(float*)&refBits;
    }

    this->RenderBatchGroup(0x5C00005D, 0x5C000064, renderFlags, -1);
    SetAlphaBlendState(0xB);
    DispatchGroupOrFallback(this, offsetof(BSBatchRenderer, geometryGroups[13]), renderFlags, 0xD);
    SetAlphaBlendState(1);

    if (!noPass)
        BSGraphics_UpdateCameraProjection();

    SetAlphaBlendState(0xA);
    this->RenderDecalGroups(renderFlags);

    SetAlphaBlendState(0xB);
    BSShaderAccumulator_RenderDecalPassesAlt(this, renderFlags);

    unsigned int flags /* src: GUESS (medium) */ = g_BSGraphics_RenderLocalMap_pStateCache;
    if (g_BSGraphics_Renderer_Init_07b70_index_3 != 0) {
        flags |= 0x80u;
        g_BSGraphics_Renderer_Init_07b70_index_3 = 0;
        g_BSGraphics_RenderLocalMap_pStateCache = flags;
    }
    if (g_BSGraphics_RenderLocalMap_int != 1) {
        flags |= 0x80u;
        g_BSGraphics_RenderLocalMap_int = 1;
        g_BSGraphics_RenderLocalMap_pStateCache = flags;
    }

    if ((signed char)renderFlags < 0 && BSImagespaceShader_ContainsValueInRange(this->batchRenderer, 0x5C000071, 0x5C006071)) {
        int idx /* src: GUESS (medium) */ = GetDepthStencilTarget_MAIN(BSGraphics_gRenderTargetManager);
        void* dev /* src: GUESS (medium) */ = BSGraphics_pContext;
        Opaque_14151ef40_arg2* copyDest /* src: GUESS (medium) */ = (Opaque_14151ef40_arg2*)g_BSShaderAccumulator_RenderBatches_1ef40_ptr;
        Opaque_14151ef40_arg3* copySource /* src: GUESS (medium) */ = (Opaque_14151ef40_arg3*)((Struct_14151ef40_RaceSexMenu_spFaceTintTexture_el*)((Struct_14151ef40_RaceSexMenu_spFaceTintTexture_h*)BSGraphics_gRenderer)->depthStencilTargets)[(long long)idx].texture;
        ((void (*)(void*, void*, void*))(*(ID3D11DeviceContext_vtbl**)dev)->CopyResource)(dev, copyDest, copySource);
    }

    if (BSImagespaceShader_ContainsValueInRange(this->batchRenderer, 0x5C00006D, 0x5C000070)) {
        BSGraphics_Renderer_ClearDepthStencil(BSGraphics_gRenderer, 2);
        BSGraphics_Renderer_SetClearColor(BSGraphics_gRenderer, 0.0f, 0.0f, 0.0f, 0.0f);
        unsigned int rt /* src: GUESS (medium) */ = ImageSpaceEffectTemporalAA_GetHistoryTarget();
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, rt, 3, 1);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 1, 7, 3, 1);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 2, -1, 3, 1);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 3, -1, 3, 1);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 4, -1, 3, 1);
        this->RenderBatchGroup(0x5C00006D, 0x5C000070, renderFlags, -1);
        BSGraphics_Renderer_RestorePreviousClearColor(BSGraphics_gRenderer);
        Struct_14151ef40* p /* src: GUESS (medium) */ = (Struct_14151ef40*)(*(char**)&ImageSpaceManager_pInstance->BSImagespaceShaderISTemporalAA);
        p->unk2C = 1;
    }

    if ((renderFlags & 0x40) != 0) {
        BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, -1, 3, 0, 0);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 1, -1, 3, 1);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 2, -1, 3, 1);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 3, -1, 3, 1);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 4, -1, 3, 1);
        BSGraphics_Renderer_ApplyState((long long)BSGraphics_gRenderer, 1);
        sub_14153a6b0();
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, 1, 3, 1);
        int ds /* src: GUESS (medium) */ = GetDepthStencilTarget_MAIN(BSGraphics_gRenderTargetManager);
        BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, ds, 3, 0, 0);
        if (g_BSGraphics_RenderLocalMap_index != 1) {
            g_BSGraphics_RenderLocalMap_index = 1;
            if (g_BSWaterShader_SetupGeometry_int == 1)
                g_BSGraphics_RenderLocalMap_pStateCache &= ~4u;
            else
                g_BSGraphics_RenderLocalMap_pStateCache |= 4u;
        }
    }

    if (!noPass)
        BSGraphics_RefreshCameraViewport();
}

// sub_14151f540  name: BSShaderAccumulator::RenderPostComposite  // src: GUESS (confidence: medium) (takes accumulator self, issues per-layer draws 0xa-0xc, 7, toggles cached render state)
// Draws what comes after the opaque scene was lit: water, blended objects and effects. When water is refined over several frames, it is first
// drawn into a buffer of its own and then blended in. A pass for a mirror image or a cube map (flags 2 and 8) leaves the camera as it is.
// locals: src: GUESS (confidence: medium) (named from their use)
long long BSShaderAccumulator::RenderPostComposite(unsigned passFlags /* src: GUESS (medium) */) {
    SKD_FN(14151f540);
    using namespace renderstate;
    const bool isMainView = (passFlags & 0xA) == 0;
    if (isMainView) BSGraphics_UpdateCameraProjection();
    sub_1415617d0((char*)this->batchRenderer, (char*)this->camera, this->sortByClosestPoint);
    if (g_TESWaterSystem_UpdateWaterSystem_int == 2) this->RenderBatches_14151fb80(passFlags | 4);
    SetAlphaBlendMode(0);
    if (GetGlobal_15560() == 1) SetRenderTarget(0, 1, 5);

    const Struct_14101e4e0* const temporalAA = (const Struct_14101e4e0*)(const void*)ImageSpaceManager_pInstance->BSImagespaceShaderISTemporalAA;
    const bool blendsWaterOverTime = !temporalAA->usesWaterHistory && (int)temporalAA->renderMode == 1 && (passFlags & 0x280) == 0 && isMainView && g_TESWaterSystem_UpdateWaterSystem_int != 2 && (g_TESWaterSystem_UpdateWaterSystem_int != 1 || TESWaterSystem_pInstance->underwaterHeight < this->camera->world.translate.z) && !BSShaderAccumulator_bSimpleWaterMode[0];
    g_BSShaderAccumulator_RenderPostComposite_flag[0] = blendsWaterOverTime;
    RenderGroup(this, 10, passFlags);
    this->RenderBatchGroup(kWater, kLastWater, passFlags, kNoGroup);
    if (blendsWaterOverTime) {
        SetRenderTarget(1, kNoTarget);
        SetRenderTarget(2, kNoTarget);
        BSGraphics_RenderImageSpaceEffect((char*)ImageSpaceManager_pInstance->BSImagespaceShaderISWaterBlend, 0x58, 1);
        SetRenderTarget(0, 1);
    }
    SetRenderTarget(1, kNoTarget);
    if (g_TESWaterSystem_UpdateWaterSystem_int) BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, GetDepthStencilTarget_MAIN(BSGraphics_gRenderTargetManager), 5, 0, 0);
    ((BSGraphics__State*)g_BSGraphics_ShadowSampleSet)->SetCameraData(this->camera, passFlags);

    SetAlphaBlendWriteMode(0);
    RenderGroup(this, 11, passFlags);
    SetAlphaBlendWriteMode(1);
    RenderGroup(this, 12, passFlags);
    SetAlphaBlendMode(1);
    SetDepthMode(kDepthTest);
    const unsigned effectFlags = passFlags | 4;
    BSGraphics_UpdatePerFrameConstants(BSGraphics_gRenderer, effectFlags);
    SetAlphaBlendWriteMode(11);
    RenderGroup(this, 7, effectFlags);
    SetAlphaBlendWriteMode(1);
    BSGraphics_UpdatePerFrameConstants(BSGraphics_gRenderer, passFlags);
    SetDepthMode(kDepthTestWrite);
    SetAlphaBlendMode(0);

    const bool drawsReflectionMask = IsActive(ImageSpaceManager_pInstance->BSImagespaceShaderApplyReflections) && passFlags & 0x40;
    if (drawsReflectionMask) {
        BSGraphics_Renderer_SetClearColor(BSGraphics_gRenderer, 0.0f, 0.0f, 0.0f, 0.0f);
        *(float*)&g_BSShaderAccumulator_float = 1.0f;
        SetRenderTarget(2, 3, 0);
        SetRenderTarget(1, 0x55, 0);
        BSGraphics_Renderer_ApplyState((long long)BSGraphics_gRenderer, 1);
        sub_141010600(BSGraphics_gRenderer, false);
    } else {
        SetRenderTarget(1, kNoTarget);
        SetRenderTarget(2, kNoTarget);
        SetAlphaBlendWriteMode(11);
    }
    if (g_TESWaterSystem_UpdateWaterSystem_int != 2) {
        BSGraphics_UpdatePerFrameConstants(BSGraphics_gRenderer, effectFlags);
        this->RenderBatches_14151fb80(effectFlags);
    }
    SetRenderTarget(3, kNoTarget);
    SetAlphaBlendMode(0);
    if (drawsReflectionMask) {
        BSGraphics_Renderer_RestorePreviousClearColor(BSGraphics_gRenderer);
        SetRenderTarget(1, kNoTarget, 3, false);
        SetRenderTarget(2, kNoTarget, 3, false);
        sub_141010600(BSGraphics_gRenderer, true);
        *(float*)&g_BSShaderAccumulator_float = 0.0f;
    }
    BSGraphics_UpdatePerFrameConstants(BSGraphics_gRenderer, passFlags);
    const long long result = this->RenderBatchGroup(kSunOcclusion, kSunOcclusion, effectFlags, kNoGroup);
    if (isMainView) return ((long long (*)())BSGraphics_RefreshCameraViewport)();
    return result;
}

// The render state setters of the shadow state: each marks its bit of the update flags on a change.
static __forceinline void SetDepthState(int mode) {
    if (g_BSGraphics_RenderLocalMap_index != mode) {
        g_BSGraphics_RenderLocalMap_index = mode;
        if (g_BSWaterShader_SetupGeometry_int != mode)
            g_BSGraphics_RenderLocalMap_pStateCache |= 4u;
        else
            g_BSGraphics_RenderLocalMap_pStateCache &= ~4u;
    }
}
static __forceinline void SetDepthWriteState(int mode) {
    if (g_BSGraphics_Renderer_Init_07b70_int_2 != mode) {
        g_BSGraphics_Renderer_Init_07b70_int_2 = mode;
        g_BSGraphics_RenderLocalMap_pStateCache |= 0x20u;
    }
}
static __forceinline void SetDepthBiasState(int mode) {
    if (g_BSGraphics_Renderer_Init_07b70_index_2 != mode) {
        g_BSGraphics_Renderer_Init_07b70_index_2 = mode;
        g_BSGraphics_RenderLocalMap_pStateCache |= 0x40u;
    }
}
static __forceinline void SetAlphaBlendState(int mode) {
    if (g_BSGraphics_Renderer_Init_07b70_index_3 != mode) {
        g_BSGraphics_Renderer_Init_07b70_index_3 = mode;
        g_BSGraphics_RenderLocalMap_pStateCache |= 0x80u;
    }
}

// sub_14151fb80  name: BSShaderAccumulator::RenderBatches  // src: GUESS (confidence: medium) (Called from RenderBatchPass; sets render-state flags, loops over batch renderer using camera positio)
// Flag-word sync around a float-triple update loop over a1->0x130 (sub_14151fb80).
// body: MUDCRAB (bsshader/BSShaderAccumulator_151fb80.cpp)
void BSShaderAccumulator::RenderBatches_14151fb80(int renderFlags /* src: GUESS (low) */) {
    SKD_FN(14151fb80);
    const bool skipDepthWrite = (renderFlags & 0x108) != 0;
    BSBatchRenderer_EndPass(0);

    SetDepthBiasState(0);
    if (!skipDepthWrite)
        SetDepthWriteState(1);
    SetAlphaBlendState(0);
    SetDepthState(3);

    sub_1415606f0();

    {
        float direction[3] = {
            this->camera->world.rotate.entry[0][0],
            this->camera->world.rotate.entry[1][0],
            this->camera->world.rotate.entry[2][0],
        };
        const float closestPointBias = *(bool*)&this->sortByClosestPoint ? 1.0f : 0.0f;
        float depth = BSBatchRenderer_GetNextAlphaDepth(this->batchRenderer, direction, closestPointBias);
        const float minDepth = -3.402823466e+38f;
        bool done = false;
        while (!done) {
            if (depth > minDepth) {
                this->batchRenderer->RenderAlphaGroup(direction, closestPointBias, minDepth, renderFlags);
                depth = BSBatchRenderer_GetNextAlphaDepth(this->batchRenderer, direction, closestPointBias);
            } else {
                BSBatchRenderer_ClearGeometryGroupPasses((Struct_14155dec0*)this->batchRenderer->alphaGroup);
                done = true;
            }
        }
    }

    SetDepthBiasState(0);
    if (!skipDepthWrite)
        SetDepthWriteState(1);
    SetAlphaBlendState(0);

    BSBatchRenderer_EndPass(0);
}

// sub_14151fd60  name: BSShaderAccumulator::RenderDecalGroups  // src: GUESS (confidence: medium) (gated on drawDecals; dispatches geometryGroups[3] and [2] children, called from RenderBatchPass)
// sub_14151fd60: updates render-state flags at DAT_1420cfc00 and dispatches to a1->0x130 child objects.
void BSShaderAccumulator::RenderDecalGroups(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14151fd60);
    if (this->drawDecals) {
        if ((g_BSGraphics_RenderLocalMap_index) != 3) {
            g_BSGraphics_RenderLocalMap_index = 3;
            if ((g_BSWaterShader_SetupGeometry_int) == 3)
                g_BSGraphics_RenderLocalMap_pStateCache &= ~4u;
            else
                g_BSGraphics_RenderLocalMap_pStateCache |= 4u;
        }
        unsigned int altFlag /* src: GUESS (low) */ = ((Struct_14151fd60_GetGlobal_37410*)(GetGlobal_37410()))->unk51 != 0;
        unsigned int stateValue /* src: GUESS (low) */ = 0;
        unsigned int candidateValue /* src: GUESS (low) */ = altFlag + 6;
        if (BSShaderManager_bUseDepthBias)
            stateValue = candidateValue;
        if (g_BSGraphics_Renderer_Init_07b70_index_2 != (int)stateValue) {
            g_BSGraphics_RenderLocalMap_pStateCache |= 0x40u;
            g_BSGraphics_Renderer_Init_07b70_index_2 = stateValue;
        }
        // renderer child at 0x88 (geometryGroups[3])
        Struct_14155dec0* childA /* src: GUESS (medium) */ = (Struct_14155dec0*)this->batchRenderer->geometryGroups[3];
        if (childA) {
            if ((char)childA->groupFlags & 1)
                BSBatchRenderer_GeometryGroup_Render(childA, flags);
            else
                this->RenderBatchGroup(1, 0x5C006074, flags, 3);
        }
        unsigned int altFlag2 /* src: GUESS (low) */ = ((Struct_14151fd60_GetGlobal_37410*)(GetGlobal_37410()))->unk51 != 0;
        unsigned int newStateValue /* src: GUESS (low) */ = 0;
        unsigned int candidateValue2 /* src: GUESS (low) */ = altFlag2 + 8;
        if (BSShaderManager_bUseDepthBias)
            newStateValue = candidateValue2;
        unsigned int flagsCache /* src: GUESS (medium) */ = g_BSGraphics_RenderLocalMap_pStateCache;
        if (g_BSGraphics_Renderer_Init_07b70_index_2 != (int)newStateValue) {
            flagsCache = g_BSGraphics_RenderLocalMap_pStateCache | 0x40u;
            g_BSGraphics_Renderer_Init_07b70_index_2 = newStateValue;
            g_BSGraphics_RenderLocalMap_pStateCache |= 0x40u;
        }
        BSBatchRenderer* renderer /* src: GUESS (medium) */ = this->batchRenderer;
        Struct_14155dec0* childB /* src: GUESS (medium) */ = (Struct_14155dec0*)renderer->geometryGroups[2];
        if (childB) {
            if ((char)childB->groupFlags & 1)
                BSBatchRenderer_GeometryGroup_Render(childB, flags);
            else
                this->RenderBatchGroup(1, 0x5C006074, flags, 2);
            flagsCache = g_BSGraphics_RenderLocalMap_pStateCache;
        }
        if ((g_BSGraphics_RenderLocalMap_index) != 3) {
            g_BSGraphics_RenderLocalMap_index = 3;
            if ((g_BSWaterShader_SetupGeometry_int) == 3)
                flagsCache &= ~4u;
            else
                flagsCache |= 4u;
            g_BSGraphics_RenderLocalMap_pStateCache = flagsCache;
        }
        if (g_BSGraphics_Renderer_Init_07b70_index_2) {
            g_BSGraphics_Renderer_Init_07b70_index_2 = 0;
            g_BSGraphics_RenderLocalMap_pStateCache = flagsCache | 0x40u;
        }
    }
}

// sub_14151ff00  name: BSShaderAccumulator::RenderDecalPassesAlt  // src: COMMUNITY (CrashLogger; the code agrees: renders decal group when drawDecals or blended decals set)
// sub_14151ff00: updates render-state flag globals from a2 bits and calls into the state object at +0x130.
void BSShaderAccumulator::RenderDecalPassesAlt_1ff00(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14151ff00);
    unsigned int globalFlags;  // src: GUESS (medium)
    if (!this->drawDecals && !this->drawBlendedDecals)
        return;
    if ((flags & 0x20) != 0) {
        if ((g_BSGraphics_RenderLocalMap_index) != 3) {
            g_BSGraphics_RenderLocalMap_index = 3;
            if ((g_BSWaterShader_SetupGeometry_int) == 3)
                globalFlags = g_BSGraphics_RenderLocalMap_pStateCache & 0xFFFFFFFBu;
            else
                globalFlags = g_BSGraphics_RenderLocalMap_pStateCache | 4u;
            g_BSGraphics_RenderLocalMap_pStateCache = globalFlags;
            goto L16;
        }
        goto L15;
    }
    if ((g_BSGraphics_RenderLocalMap_index) != 1) {
        g_BSGraphics_RenderLocalMap_index = 1;
        if ((g_BSWaterShader_SetupGeometry_int) == 1)
            g_BSGraphics_RenderLocalMap_pStateCache &= ~4u;
        else
            g_BSGraphics_RenderLocalMap_pStateCache |= 4u;
    }
    {
        int stateIndex = (((Struct_14151ff00_GetGlobal_37410*)(GetGlobal_37410()))->unk51 != 0) + 0xA;  // src: GUESS (low)
        if (g_BSGraphics_Renderer_Init_07b70_index_2 == stateIndex)
            goto L15;
        g_BSGraphics_Renderer_Init_07b70_index_2 = stateIndex;
        globalFlags = g_BSGraphics_RenderLocalMap_pStateCache | 0x40u;
        g_BSGraphics_RenderLocalMap_pStateCache |= 0x40u;
        goto L16;
    }
L15:
    globalFlags = g_BSGraphics_RenderLocalMap_pStateCache;
L16: {
    // state object at +0x130 drives the per-group update
    BSBatchRenderer* batchRenderer = this->batchRenderer;
    Struct_14155dec0* geometryGroup = (Struct_14155dec0*)(batchRenderer->geometryGroups[4]);  // src: GUESS (medium)
    unsigned int renderFlags = flags | (~(unsigned char)(flags >> 3) & 4u);  // src: GUESS (low)
    if (geometryGroup) {
        if ((geometryGroup->groupFlags & 1) != 0)
            BSBatchRenderer_GeometryGroup_Render(geometryGroup, renderFlags);
        else
            this->RenderBatchGroup(1, 0x5C006074, renderFlags, 4);
        globalFlags = g_BSGraphics_RenderLocalMap_pStateCache;
    }
}
    if (g_Main_DrawWorldStandard_index) {
        globalFlags |= 0x10u;
        g_Main_DrawWorldStandard_index = 0;
        g_BSGraphics_RenderLocalMap_pStateCache = globalFlags;
    }
    if ((g_BSGraphics_Renderer_Init_07b70_index_3)) {
        globalFlags |= 0x80u;
        g_BSGraphics_Renderer_Init_07b70_index_3 = 0;
        g_BSGraphics_RenderLocalMap_pStateCache = globalFlags;
    }
    if (g_BSShaderAccumulator_RenderBatches_1ef40_flag) {
        globalFlags |= 0x100u;
        g_BSShaderAccumulator_RenderBatches_1ef40_flag = 0;
        g_BSGraphics_RenderLocalMap_pStateCache = globalFlags;
    }
    if ((g_BSGraphics_RenderLocalMap_index) != 3) {
        g_BSGraphics_RenderLocalMap_index = 3;
        if ((g_BSWaterShader_SetupGeometry_int) == 3)
            globalFlags &= ~4u;
        else
            globalFlags |= 4u;
        g_BSGraphics_RenderLocalMap_pStateCache = globalFlags;
    }
    if (g_BSGraphics_Renderer_Init_07b70_index_2) {
        g_BSGraphics_Renderer_Init_07b70_index_2 = 0;
        g_BSGraphics_RenderLocalMap_pStateCache = globalFlags | 0x40u;
    }
}

// sub_1415200d0  name: BSShaderAccumulator::RenderBatchPass  // src: GUESS (confidence: medium) (batch render-state sequence, pass-object slots)
// Draws the opaque part of a scene in its order: solid objects, decals (blended into the buffers that deferred lighting needs), sky and
// further geometry groups, the parts that also go into the mask for reflections, and last how much of the sun is hidden. Then the lists are emptied.
void BSShaderAccumulator::RenderBatchPass(unsigned renderFlags /* src: GUESS (medium) */) {
    SKD_FN(1415200d0);
    using namespace renderstate;
    if (!this->camera) return;

    SetDepthMode(4);
    this->RenderBatchGroup(kFirstTechnique, kSimpleWater, renderFlags, kNoGroup);
    RenderGroup(this, 8, renderFlags);
    SetAlphaBlendWriteMode(10);
    this->RenderDecalGroups(renderFlags);
    SetAlphaBlendWriteMode(11);
    BSShaderAccumulator_RenderDecalPassesAlt(this, renderFlags);
    SetAlphaBlendWriteMode(1);
    sub_1415617d0((char*)this->batchRenderer, (char*)this->camera, this->sortByClosestPoint);
    if (g_TESWaterSystem_UpdateWaterSystem_int == 2) this->RenderBatches_14151fb80(renderFlags | 4);

    SetAlphaBlendWriteMode(0);
    RenderGroup(this, 11, renderFlags);
    SetAlphaBlendWriteMode(1);
    RenderGroup(this, 12, renderFlags);
    SetAlphaBlendWriteMode(11);
    SetAlphaBlendMode(1);
    SetDepthBiasMode(1);
    RenderGroup(this, 7, renderFlags);
    SetDepthBiasMode(0);
    SetAlphaBlendMode(0);
    SetAlphaBlendWriteMode(1);

    SetRenderTarget(1, kNoTarget);
    SetRenderTarget(2, kNoTarget);
    const bool drawsReflectionMask = IsActive(ImageSpaceManager_pInstance->BSImagespaceShaderApplyReflections) && renderFlags & 0x40 && IsTemporalAAOn();
    SetRenderTarget(1, 0x55);
    sub_141010600(BSGraphics_gRenderer, false);
    *(float*)&g_BSShaderAccumulator_float = 1.0f;
    if (drawsReflectionMask) SetRenderTarget(2, 3);
    if (g_TESWaterSystem_UpdateWaterSystem_int != 2) this->RenderBatches_14151fb80(renderFlags | 4);
    SetAlphaBlendMode(0);
    SetRenderTarget(1, kNoTarget);
    if (drawsReflectionMask) SetRenderTarget(2, kNoTarget);
    *(float*)&g_BSShaderAccumulator_float = 0.0f;
    sub_141010600(BSGraphics_gRenderer, true);
    SetAlphaBlendMode(0);

    this->RenderBatchGroup(kSunOcclusion, kSunOcclusion, renderFlags, kNoGroup);
    ClearActivePasses(this->batchRenderer);
    sub_14155ee00(this->batchRenderer);
}

// sub_1415206a0  name: BSShaderAccumulator::FinishAccumulatingSharedModes  // src: COMMUNITY (CrashLogger; the code agrees: one handler installed for six consecutive finish-accumulating modes)
// sub_1415206a0: conditional text/flag emission on the object at a1 (size 386).
void BSShaderAccumulator::FinishAccumulatingSharedModes_206a0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1415206a0);
    unsigned char emitFlag;  // src: GUESS (medium) set when the 0x22 mask test passes
    Struct_14155dec0* renderState;  // src: GUESS (low) batchRenderer+0xE8 entry
    // Everything below is gated on a camera being present.
    if (this->camera) {
        if ((flags & 0x22) == 0x20) {
            emitFlag = 1;
            ((void (*)(void*))BSGraphics_UpdateCameraProjection)(this);
        } else {
            emitFlag = 0;
        }
        if (flags & 0x100) {
            // Consume the pending flag once before emitting the 0xE8 entry.
            if (g_BSGraphics_Renderer_Init_07b70_int_2) {
                g_BSGraphics_RenderLocalMap_pStateCache |= 0x20u;
                g_BSGraphics_Renderer_Init_07b70_int_2 = 0;
            }
            renderState = (Struct_14155dec0*)this->batchRenderer->geometryGroups[15];
            if (renderState) {
                if ((char)renderState->groupFlags & 1)
                    BSBatchRenderer_GeometryGroup_Render(renderState, flags);
                else
                    this->RenderBatchGroup(1, 0x5c006074, flags, 0xf);
            }
        } else {
            this->RenderBatchGroup(0x2b, 0x4000002b, flags, -1);
            this->RenderBatchGroup(0x5c000030, 0x5c00005c, flags, -1);
            {
                Struct_14155dec0* stateMain = (Struct_14155dec0*)this->batchRenderer->geometryGroups[1];  // src: GUESS (low) batchRenderer+0x78 entry
                if (stateMain) {
                    if (stateMain->groupFlags & 1)
                        BSBatchRenderer_GeometryGroup_Render(stateMain, flags);
                    else
                        this->RenderBatchGroup(1, 0x5c006074, flags, 1);
                }
            }
            {
                Struct_14155dec0* stateAlt = (Struct_14155dec0*)this->batchRenderer->geometryGroups[9];  // src: GUESS (low) batchRenderer+0xB8 entry
                if (stateAlt) {
                    if (stateAlt->groupFlags & 1) {
                        BSBatchRenderer_GeometryGroup_Render(stateAlt, flags);
                    } else {
                        this->RenderBatchGroup(1, 0x5c006074, flags, 9);
                    }
                }
            }
            BSShaderAccumulator_RenderDecalPassesAlt(this, flags);
        }
        if (emitFlag)
            ((void (*)(void*))BSGraphics_RefreshCameraViewport)(renderState);
    }
}

// sub_141520830  name: BSShaderAccumulator::RenderGeometryGroups  // src: GUESS (confidence: medium) (guards on camera, renders two batch geometry groups offsets 0x70/0x78 via per-group dispatch and fal)
// Guarded dispatch on a1->[0x130]->[0x70] / [0x78] with a global flag toggled around each path.
__int64 BSShaderAccumulator::RenderGeometryGroups(unsigned int renderFlags /* src: GUESS (medium) */) {
    SKD_FN(141520830);
    s64 dispatchResult = 0;  // src: GUESS (medium)
    if (this->camera) {
        g_BSShaderAccumulator_RenderGeometryGroups_flag = 0;
        // geometryGroups[0] (offset 0x70) of the batch renderer
        Struct_14155dec0* firstGroup = (Struct_14155dec0*)(this->batchRenderer->geometryGroups[0]);  // src: GUESS (medium)
        if (firstGroup) {
            if (((char*)firstGroup)[0x26] & 1)
                BSBatchRenderer_GeometryGroup_Render(firstGroup, renderFlags);
            else
                this->RenderBatchGroup(1, 0x5C006074, renderFlags, 0);
        }
        BSBatchRenderer* batchRenderer = this->batchRenderer;
        // geometryGroups[1] (offset 0x78)
        Struct_14155dec0* secondGroup = (Struct_14155dec0*)(batchRenderer->geometryGroups[1]);  // src: GUESS (medium)
        if (secondGroup) {
            if (((char*)secondGroup)[0x26] & 1) {
                dispatchResult = ((__int64 (*)(Struct_14155dec0* p, unsigned int v))BSBatchRenderer_GeometryGroup_Render)(secondGroup, renderFlags);  // src: GUESS (low)
                g_BSShaderAccumulator_RenderGeometryGroups_flag = 1;
                return dispatchResult;  // src: GUESS (low)
            }
            this->RenderBatchGroup(1, 0x5C006074, renderFlags, 1);
        }
        g_BSShaderAccumulator_RenderGeometryGroups_flag = 1;
    }
    return dispatchResult;  // src: GUESS (low)
}

// sub_141520900  name: FinishAccumulatingMode28_PrecipitationOcclusionMap  // src: COMMUNITY (CrashLogger; the code agrees: installed at finish-accumulating index 28; renders batch group 14)
// sub_141520900: guarded dispatch on a1->+0x130->+0xE0 flag bit, tail-calls sub_14155df50 or sub_141521190
long long BSShaderAccumulator::FinishAccumulatingMode28_PrecipitationOcclusionMap_20900(int arg /* src: GUESS (low) */) {
    SKD_FN(141520900);
    BSBatchRenderer* result;  // src: GUESS (medium)
    if (this->camera) {
        result = this->batchRenderer;
        // target at batchRenderer+0xE0; flag byte +0x26 selects the path
        Struct_14155dec0* batchTarget = (Struct_14155dec0*)result->geometryGroups[14];  // src: GUESS (low)
        if (batchTarget) {
            if (batchTarget->groupFlags & 1)
                return ((long long (*)(Struct_14155dec0* p /* src: GUESS (low) */, int a2 /* src: GUESS (low) */))BSBatchRenderer_GeometryGroup_Render)(batchTarget, arg);
            return this->RenderBatchGroup(1, 0x5C006074u, arg, 0xE);
        }
    }
    return (long long)result;
}

// sub_141520a10  name: BSShaderAccumulator::RenderBatches  // src: GUESS (confidence: medium) (self is BSShaderAccumulator; draws batchRenderer +0xa0 and +0x98 lists, sets accumulator, restores s)
// sub_141520a10: dispatches render batches at +0x130 (+0xa0 and +0x98) with state/blend setup
char BSShaderAccumulator::RenderBatches_141520a10(NiCamera* cameraValue /* src: GUESS (medium) */) {
    SKD_FN(141520a10);
    // this->camera slot is borrowed as scratch for the incoming value and restored on exit
    NiCamera* savedCamera = (NiCamera*)*(uint64_t*)&this->camera;  // src: GUESS (medium)
    bool pushedHelper = false;  // src: GUESS (low)
    this->camera = cameraValue;
    bool batchedFirst = false;  // src: GUESS (low)

    unsigned int stateFlags = g_BSGraphics_RenderLocalMap_pStateCache;  // src: GUESS (medium)
    if (g_BSGraphics_RenderLocalMap_int != 2) {
        stateFlags |= 0x80u;
        g_BSGraphics_RenderLocalMap_int = 2;
        g_BSGraphics_RenderLocalMap_pStateCache = stateFlags;
    }
    if (g_BSGraphics_RenderLocalMap_index != 1) {
        g_BSGraphics_RenderLocalMap_index = 1;
        if (g_BSWaterShader_SetupGeometry_int == 1)
            stateFlags &= ~4u;
        else
            stateFlags |= 4u;
        g_BSGraphics_RenderLocalMap_pStateCache = stateFlags;
    }

    if (ImageSpaceEffectRefraction_bClearedNormalsTexture) {
        Struct_141520a10_firstBatch* firstBatch = (Struct_141520a10_firstBatch*)this->batchRenderer->geometryGroups[6];  // src: GUESS (medium)
        if (firstBatch->passCount > 0) {
            BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, 0xD, 4, 1);
            ((BSGraphics__State*)g_BSGraphics_ShadowSampleSet)->SetCameraData((NiCamera*)(*(uint64_t*)&this->camera), 0);
            Struct_14155dec0* firstBatchRef = (Struct_14155dec0*)this->batchRenderer->geometryGroups[6];  // src: GUESS (low)
            if (firstBatchRef) {
                if ((uint8_t)(firstBatchRef->groupFlags & 1) > 0)
                    BSBatchRenderer_GeometryGroup_Render(firstBatchRef, 0);
                else
                    this->RenderBatchGroup(1, 0x5C006074, 0, 6);
            }
            batchedFirst = true;
        }
    }

    BSBatchRenderer_ClearGeometryGroupPasses((Struct_14155dec0*)this->batchRenderer->geometryGroups[6]);

    Struct_141520a10_firstBatch* secondBatch = (Struct_141520a10_firstBatch*)this->batchRenderer->geometryGroups[5];  // src: GUESS (medium)
    if (secondBatch->passCount > 0) {
        ImageSpaceEffectRefraction_bActive = true;
        if (!batchedFirst) {
            if (!ImageSpaceEffectRefraction_bClearedNormalsTexture) {
                BSGraphics_Renderer_SetClearColor(BSGraphics_gRenderer, 0.5f, 0.5f, 0.0f, 0.0f);
                pushedHelper = true;
            }
            BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, 0xD, ImageSpaceEffectRefraction_bClearedNormalsTexture ? 4 : 0, 1);
            ImageSpaceEffectRefraction_bClearedNormalsTexture = true;
            ((BSGraphics__State*)g_BSGraphics_ShadowSampleSet)->SetCameraData((NiCamera*)(*(uint64_t*)&this->camera), 0);
        }
        BSShaderAccumulator_SetCurrentAccumulator((unsigned long long)this);
        Struct_14155dec0* secondBatchRef = (Struct_14155dec0*)this->batchRenderer->geometryGroups[5];  // src: GUESS (low)
        if (secondBatchRef) {
            if ((uint8_t)(secondBatchRef->groupFlags & 1) > 0)
                BSBatchRenderer_GeometryGroup_Render(secondBatchRef, 0);
            else
                this->RenderBatchGroup(1, 0x5C006074, 0, 5);
        }
    }

    unsigned int stateFlagsAfter = g_BSGraphics_RenderLocalMap_pStateCache;  // src: GUESS (low)
    if (g_BSGraphics_RenderLocalMap_int != 1) {
        stateFlagsAfter |= 0x80u;
        g_BSGraphics_RenderLocalMap_int = 1;
        g_BSGraphics_RenderLocalMap_pStateCache = stateFlagsAfter;
    }
    if (g_BSGraphics_RenderLocalMap_index != 3) {
        g_BSGraphics_RenderLocalMap_index = 3;
        if (g_BSWaterShader_SetupGeometry_int == 3)
            stateFlagsAfter &= ~4u;
        else
            stateFlagsAfter |= 4u;
        g_BSGraphics_RenderLocalMap_pStateCache = stateFlagsAfter;
    }

    if (pushedHelper)
        BSGraphics_Renderer_RestorePreviousClearColor(BSGraphics_gRenderer);

    this->camera = savedCamera;
    return 0;
}

// sub_141520cb0  name: BSShaderAccumulator::ResetAccumulator  // src: GUESS (confidence: medium) (takes accumulator, clears batchRenderer node list and count, tail-calls BSBatchRenderer::ClearGroupE)
// sub_141520cb0: init-phase call, then clears the list at obj->+0x60 (calling sub_1415613c0 per node), zeroes +0x58, tail-calls sub_14155ee00.
long long BSShaderAccumulator::ResetAccumulator() {
    SKD_FN(141520cb0);
    this->RenderBatchGroup(0x5c006073, 0x5c006074, 0, -1);
    // Offsets 0x58/0x60/0x6c are accessed as raw bytes; the header fields there do not match these uses.
    BSBatchRenderer* renderer = this->batchRenderer;  // src: GUESS (medium)
    if (renderer->autoClearPasses) {
        // Unlink and release each node of the list at +0x60 before clearing the count at +0x58.
        Struct_141520cb0_node* node = (Struct_141520cb0_node*)renderer->activePassIndexList.unk00;  // src: GUESS (medium)
        while (node) {
            void** nextLink = (void**)&node->next;  // src: GUESS (medium)
            node = (Struct_141520cb0_node*)*nextLink;
            *nextLink = 0;
            BSBatchRenderer_ReturnPassListNodeToPool((BSSimpleListNode*)renderer->activePassIndexList.unk00, (void**)g_BSBatchRenderer_GeometryGroup_Render_data);
            renderer->activePassIndexList.unk00 = node;
        }
        *(unsigned*)&renderer->instanceRenderer = 0;
    }
    return ((long long (*)(BSBatchRenderer*))sub_14155ee00)(this->batchRenderer);
}

namespace {
// Struct_141521190_target_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_141521190_target_a {
    unsigned char _pad_0[0x70];
    void* geometryGroups[1];  // 70  src: GUESS (low) (field of BSBatchRenderer)
};
}

// sub_141521190  name: BSShaderAccumulator::RenderBatchGroup  // src: GUESS (confidence: medium) (sets current accumulator, picks batch renderer by groupIndex, loops render passes, releases slot)
// sub_141521190: dispatch over a 0x130-table entry, run a sub_14155fc90/602b0/ff40 retry loop, then release.
long long BSShaderAccumulator::RenderBatchGroup(int dataA /* src: GUESS (low) */, int dataB /* src: GUESS (low) */, unsigned int passMask /* src: GUESS (low) */, int groupIndex /* src: GUESS (medium) */) {
    SKD_FN(141521190);
    BSBatchRenderer* target;  // src: GUESS (low)
    s64* slot = 0;  // src: GUESS (low)
    long long retryCtx;  // src: GUESS (low)
    char ok, again;  // src: GUESS (low)
    BSShaderAccumulator_SetCurrentAccumulator((unsigned long long)this);
    target = this->batchRenderer;
    if (groupIndex > -1) {
        // groupIndex selects a per-group entry in the renderer's 0x130 table
        slot = *(long long**)&((Struct_141521190_target_a*)target)->geometryGroups[groupIndex];
        target = (BSBatchRenderer*)(*slot);
    }
    this->currentPass = 0;
    if (target) {
        target->currentFirstPass = dataA;
        target->currentLastPass = dataB;
        this->currentBucket = 0;
        retryCtx = (long long)&target->instanceRenderer;
        ok = sub_14155fc90(target, (int*)&this->currentPass, (int*)&this->currentBucket, &retryCtx);
    } else {
        ok = 0;
    }
    *(char*)&this->currentActive = ok;
    if (ok) {
        // loop until the pass helper reports no more work
        do {
            if ((unsigned int)((int)this->currentPass - 0x5C000058) <= 3u && (*(char*)&this->firstPerson || *(char*)&this->unk129)) {
                again = sub_1415602b0(target, (int*)&this->currentPass, (int*)&this->currentBucket, &retryCtx);
            } else {
                again = sub_14155ff40(target, (int*)&this->currentPass, (int*)&this->currentBucket, &retryCtx, passMask);
            }
            *(char*)&this->currentActive = again;
        } while (again);
    }
    if (slot)
        BSBatchRenderer_ClearGeometryGroupPasses((Struct_14155dec0*)slot);
    return BSBatchRenderer_EndPass(0);
}
