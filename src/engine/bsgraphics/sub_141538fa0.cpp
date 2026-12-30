// name: RenderDepth  // src: COMMUNITY (CrashLogger; the code agrees: depth pre-pass on main depth target, then copies depth)
// sub_141538fa0: shadow / first-person scene render pass and culling dispatch
#include "d3d11_slots.h"
#include "types/NiRefObject.h"
#include "types/NiNode.h"
#include "types/BSFadeNode.h"
#include "types/NiObject.h"
#include "types/NiAVObject.h"
#include "types/NiBackToFrontAccumulator.h"
#include "types/NiCamera.h"
#include "types/BSShaderAccumulator.h"
#include "types/BSCullingProcess.h"
#include "types/ShadowSceneNode.h"
#include "types/BSSceneGraph.h"
#include <stdint.h>
#include <intrin.h>
#include <math.h>
#include "global_names.h"  // global names
#include "types/Struct_g_pElem_el.h"

namespace {
// Struct_141538fa0_DAT_143333f58_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141538fa0_DAT_143333f58_el {
    unsigned long long texture;           // 00  src: GUESS (medium)
    unsigned char _pad_8[0x90];         // 08
};
}

namespace {
// Struct_141538fa0_mgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141538fa0_mgr {
    unsigned char _pad_0[0x128];
    char* cam;  // 128  src: GUESS (low)
    unsigned char _pad_130[0xC];
    float fov;  // 13C  src: GUESS (low)
};
static_assert(sizeof(Struct_141538fa0_mgr) == 0x140, "Struct_141538fa0_mgr layout");
}

namespace {
// Struct_141538fa0_c220_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141538fa0_c220_c {
    unsigned char _pad_0[0x7C];
    unsigned char world[0x10];          // 7C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiCamera)
    unsigned char rotationMiddle[0x10];          // 8C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int rotationLast;                          // 9C  src: GUESS (low)
};
static_assert(sizeof(Struct_141538fa0_c220_c) == 0xA0, "Struct_141538fa0_c220_c layout");
}

namespace {
// Struct_141538fa0_mainCam: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141538fa0_mainCam {
    unsigned char _pad_0[0x7C];
    unsigned char world[0x10];          // 7C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiCamera)
    unsigned char rotationMiddle[0x10];          // 8C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int rotationLast;                          // 9C  src: GUESS (low)
};
static_assert(sizeof(Struct_141538fa0_mainCam) == 0xA0, "Struct_141538fa0_mainCam layout");
}
struct BSFadeNode;

namespace {
// Struct_141538fa0_c220_d: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141538fa0_c220_d {
    unsigned char _pad_0[0xA0];
    unsigned int posX;                 // A0  src: GUESS (low)
    unsigned int posY;                 // A4  src: GUESS (low)
    unsigned int posZ;                 // A8  src: GUESS (low)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_141538fa0_c220_d) == 0xB0, "Struct_141538fa0_c220_d layout");
}

typedef uint32_t u32;
struct Proc;

extern "C" BSCullingProcess* BSCullingProcess_ctor(void** p, int owner);  // 140fed6e0
extern "C" void BSCullingProcess_dtor_ed8e0(Proc* self);  // 140fed8e0
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned slot, int v, int mode, char flush);  // 1410155b0
extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(void* a1, int a2, int a3, int a4, char a5);  // 141015670
extern "C" long long BSGraphics_RenderTargetManager_SetCurrentCubeMapRenderTarget(long long self, int a2, int a3, int a4, char doUpdate);  // 1410156c0
extern "C" int GetDepthStencilTarget_MAIN(void* a1);  // 141015790
extern "C" void BSGraphics_State_SetViewDepthRange(long long a1, float a2, float a3);  // 14101d5d0
extern "C" char* sub_14101d730(char* a, char* b);
extern "C" void BSShaderManager_SetRenderMode(int a1);  // 1414ec290
extern "C" long long BSGraphics_Renderer_SubmitAccumulator(long long camera, long long accumulator, unsigned int flags);  // 141515230
extern "C" long long BSGraphics_Renderer_StartAccumulating(long long camera, BSShaderAccumulator* accumulator, unsigned flags);  // 1415152d0
extern "C" unsigned int BSShaderAccumulator_AccumulateSceneGraph(BSShaderAccumulator* self, void* a2, char a3);  // 14151e430
extern "C" void NiBackToFrontAccumulator_ClearItemsList(NiBackToFrontAccumulator* self);  // 141520990
extern "C" void BSCullingProcess_CullingContext_ctor(void* self);  // 14152b6d0
extern "C" void BSCullingProcess_Process_2b740(void* self, int mode, int a3);  // 14152b740

extern "C" float DAT_141b436b0;
extern "C" float DAT_141b436b4;
extern "C" float DAT_141b5bee8;
extern "C" __m128 DAT_141b5c730;
extern "C" float DAT_1420cf9c8;
extern "C" uint32_t DAT_1420cfc00;
extern "C" uint32_t DAT_1420cfc88;
extern "C" uint32_t DAT_1420cfc8c;
extern "C" uint32_t DAT_1420cfc90;
extern "C" uint32_t DAT_1420cfc94;
extern "C" uint32_t DAT_1420cfc9c;
extern "C" uint32_t DAT_1420cfcb0;
extern "C" float DAT_1420d0378;
extern "C" float DAT_1420d0390;
extern "C" uint8_t DAT_1420d6810;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" uint8_t DAT_1420d72c0;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void* DAT_143331f30;
extern "C" uint8_t DAT_143331f75;
extern "C" char DAT_143333f58[];
extern "C" uint64_t DAT_143334380;
extern "C" char DAT_143335600[];
extern "C" char DAT_1433363a0[];
extern "C" uint32_t DAT_1433363c4;
extern "C" uint32_t DAT_1433363c8;
extern "C" uint32_t DAT_1433363f4;
extern "C" uint64_t DAT_1433d3e80;
extern "C" uint32_t DAT_1433d3e90;
extern "C" float DAT_143436028;
extern "C" uint32_t DAT_14343602c;
extern "C" float DAT_143436050;
extern "C" float DAT_143436054;
extern "C" uint8_t DAT_143436058;
extern "C" char* DAT_143436220;
extern "C" BSShaderAccumulator* DAT_143436228;
extern "C" BSShaderAccumulator* DAT_143436240;
extern "C" float DAT_1434362b8;
extern "C" float DAT_1434362bc;
extern "C" float DAT_1434362c0;
extern "C" float DAT_1434362c4;
extern "C" float DAT_1434362c8;
extern "C" float DAT_1434362cc;
extern "C" BSFadeNode* DAT_1434362d8;
extern "C" BSSceneGraph* DAT_1434362e8;  // class: BSSceneGraph (te: heap scan)
extern "C" uint8_t DAT_143436311;
extern "C" float DAT_143436318[3];
extern "C" float DAT_143436328[3];

struct Proc {
    char pad[0x30280];
    __forceinline Proc() { BSCullingProcess_ctor((void**)this, 0); }
    __forceinline ~Proc() { BSCullingProcess_dtor_ed8e0(this); }
};

namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct NiPtr {
    RefObj* p;
    __forceinline ~NiPtr() {
        RefObj* c = p;
        if (c && _InterlockedExchangeAdd(&c->refCount, -1) == 1) {
            ((NiRefObject*)c)->DeleteThis();
        }
    }
    __forceinline void assign(RefObj* rhs) {
        RefObj* c = p;
        if (c != rhs) {
            if (rhs)
                _InterlockedIncrement(&rhs->refCount);
            p = rhs;
            if (c && _InterlockedExchangeAdd(&c->refCount, -1) == 1) {
                ((NiRefObject*)c)->DeleteThis();
            }
        }
    }
    __forceinline void assignNonNull(RefObj* rhs) {
        RefObj* c = p;
        if (c != rhs) {
            _InterlockedIncrement(&rhs->refCount);
            p = rhs;
            if (c && _InterlockedExchangeAdd(&c->refCount, -1) == 1) {
                ((NiRefObject*)c)->DeleteThis();
            }
        }
    }
};

struct CullCtx {
    NiPtr p0;
    NiPtr p1;
    NiPtr p2;
    char pad18[0x28];
    NiPtr p3;
    char pad48[0x28];
    __m128 m70;
    __m128 m80;
    int m90;
    char pad94[0x1C];

    __forceinline CullCtx() { BSCullingProcess_CullingContext_ctor(this); }
    __forceinline ~CullCtx() {}
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" uint64_t sub_141538fa0(bool wantShadowCam /* src: GUESS (low) */, bool useFarZ /* src: GUESS (low) */) {
    NiNode* shadowNode = (NiNode*)(wantShadowCam ? (char*)((NiObject*)g_pBSFadeNode_2)->AsNode() : nullptr);  // src: GUESS (medium)

    int depthIndex = GetDepthStencilTarget_MAIN(BSGraphics_gRenderTargetManager);
    BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, depthIndex, 0, 0, 0);
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, -1, 3, 1);
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 1, -1, 3, 1);
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 2, -1, 3, 1);
    BSGraphics_RenderTargetManager_SetCurrentCubeMapRenderTarget((long long)BSGraphics_gRenderTargetManager, -1, 3, 0, 1);

    uint32_t stateFlags;
    if (g_UI3DSceneManager_DrawUIElements_int != 0 || g_UI3DSceneManager_DrawUIElements_int_2 != 0xFF) {
        g_UI3DSceneManager_DrawUIElements_int = 0;
        g_UI3DSceneManager_DrawUIElements_int_2 = 0xFF;
        stateFlags = g_BSGraphics_RenderLocalMap_pStateCache | 8;
        g_BSGraphics_RenderLocalMap_pStateCache = stateFlags;
    } else {
        stateFlags = g_BSGraphics_RenderLocalMap_pStateCache;
    }

    g_UI3DSceneManager_DrawUIElements_flag = 1;
    if (g_BSGraphics_RenderLocalMap_int != 0) {
        g_BSGraphics_RenderLocalMap_int = 0;
        g_BSGraphics_RenderLocalMap_pStateCache = stateFlags | 0x80;
    }

    BSShaderAccumulator* accum = g_pBSShaderAccumulator_2;  // src: GUESS (medium) accumulator passed to the Renderer/accumulator calls
    BSGraphics_Renderer_StartAccumulating(((long long)g_pSceneGraph_2->camera), accum, 0x21);
    if (g_BSGraphics_RenderLocalMap_int != 1) {
        g_BSGraphics_RenderLocalMap_int = 1;
        g_BSGraphics_RenderLocalMap_pStateCache |= 0x80;
    }

    NiBackToFrontAccumulator_ClearItemsList((NiBackToFrontAccumulator*)accum);
    accum->RenderFirstPersonView_End(false);

    float lodRef = kFloat_80;
    if (g_Main_DrawWorld_Init_flag != 0) {
        uint32_t count = g_ProcessPendingHandleQueue_BSTArrayBase;
        if (count != 0) {
            if (g_Main_DrawWorldStandard_flag_2 != 0 || g_BSShaderManager_RenderShadowAndFirstPersonPass_flag == 0) {
                BSSceneGraph* mgr = g_pSceneGraph_2;
                if (mgr && g_ToggleDepthShift_Execute_flag != 0) {
                    NiCamera* cam = (NiCamera*)(*(char**)&mgr->camera);
                    float n = mgr->GetFarDistance();
                    g_BSGraphics_float_2 = n;
                    float f = mgr->GetNearDistance();
                    g_BSGraphics_UpdateCameraProjection_float = f;
                    float fAdj = (f * n) / ((f - n) * kFloat_1p000002 + n);
                    BSSceneGraph* mgr2 = g_pSceneGraph_2;
                    float fov = mgr2->cameraFOV;
                    float n2 = mgr2->GetNearDistance();
                    cam->SetPerspectiveFrustum(fov, n2, fAdj, g_BSGraphics_Renderer_Init_07b70_int_33, g_BSGraphics_Renderer_Init_07b70_int_34, false, false, lodRef);

                    float tmp72[2];
                    float* depthRange = (float*)sub_14101d730(g_BSGraphics_ShadowSampleSet, (char*)tmp72);
                    g_BSGraphics_float_3 = depthRange[0];
                    g_BSGraphics_float_4 = depthRange[1];
                    float clamped = fminf(g_BSGraphics_float_4, kFloat_0p999998);
                    BSGraphics_State_SetViewDepthRange((long long)g_BSGraphics_ShadowSampleSet, g_BSGraphics_float_3, clamped);
                    count = g_ProcessPendingHandleQueue_BSTArrayBase;
                }
            }

            Struct_141538fa0_mgr* mgr = (Struct_141538fa0_mgr*)g_pSceneGraph_2;
            uint32_t i = 0;
            if (count != 0) {
                uint32_t next;
                do {
                    BSShaderAccumulator_AccumulateSceneGraph(accum, *(void**)&((Struct_g_pElem_el*)g_pElem)[(uint64_t)i].unk08, 0);
                    next = i + 1;
                    uint32_t flags;
                    if (g_UI3DSceneManager_DrawUIElements_int == 1 && g_UI3DSceneManager_DrawUIElements_int_2 == next) {
                        flags = g_BSGraphics_RenderLocalMap_pStateCache;
                    } else {
                        g_UI3DSceneManager_DrawUIElements_int = 1;
                        g_UI3DSceneManager_DrawUIElements_int_2 = next;
                        flags = g_BSGraphics_RenderLocalMap_pStateCache | 8;
                        g_BSGraphics_RenderLocalMap_pStateCache = flags;
                    }
                    if (g_BSGraphics_RenderLocalMap_index != 1) {
                        g_BSGraphics_RenderLocalMap_index = 1;
                        if (g_BSWaterShader_SetupGeometry_int == 1)
                            flags &= ~4u;
                        else
                            flags |= 4u;
                        g_BSGraphics_RenderLocalMap_pStateCache = flags;
                    }
                    BSGraphics_Renderer_StartAccumulating(((long long)g_pSceneGraph_2->camera), accum, 1);
                    i = next;
                } while (next < g_ProcessPendingHandleQueue_BSTArrayBase);
                mgr = (Struct_141538fa0_mgr*)g_pSceneGraph_2;
            }

            if ((g_Main_DrawWorldStandard_flag_2 != 0 || g_BSShaderManager_RenderShadowAndFirstPersonPass_flag == 0) && mgr && g_ToggleDepthShift_Execute_flag != 0) {
                NiCamera* cam = (NiCamera*)(mgr->cam);
                float fov = mgr->fov;
                float n2 = ((BSSceneGraph*)mgr)->GetNearDistance();
                cam->SetPerspectiveFrustum(fov, n2, g_BSGraphics_float_2, g_BSGraphics_Renderer_Init_07b70_int_33, g_BSGraphics_Renderer_Init_07b70_int_34, false, false, lodRef);
                BSGraphics_State_SetViewDepthRange((long long)g_BSGraphics_ShadowSampleSet, g_BSGraphics_float_3, g_BSGraphics_float_4);
            }

            uint32_t flags;
            if (g_UI3DSceneManager_DrawUIElements_int != 0 || g_UI3DSceneManager_DrawUIElements_int_2 != 0xFF) {
                g_UI3DSceneManager_DrawUIElements_int = 0;
                g_UI3DSceneManager_DrawUIElements_int_2 = 0xFF;
                flags = g_BSGraphics_RenderLocalMap_pStateCache | 8;
                g_BSGraphics_RenderLocalMap_pStateCache = flags;
            } else {
                flags = g_BSGraphics_RenderLocalMap_pStateCache;
            }
            if (g_BSGraphics_RenderLocalMap_index != 3) {
                g_BSGraphics_RenderLocalMap_index = 3;
                if (g_BSWaterShader_SetupGeometry_int == 3)
                    flags &= ~4u;
                else
                    flags |= 4u;
                g_BSGraphics_RenderLocalMap_pStateCache = flags;
            }
        }
    }

    if (shadowNode) {
        float tmp71[2];
        sub_14101d730(g_BSGraphics_ShadowSampleSet, (char*)tmp71);
        float zMax = useFarZ ? f1stPersonFarDepthRangeControlDriven_Display : f1stPersonFarDepthRange_Display;
        BSGraphics_State_SetViewDepthRange((long long)g_BSGraphics_ShadowSampleSet, 0.0f, zMax);
        if (g_BSGraphics_RenderLocalMap_int != 0) {
            g_BSGraphics_RenderLocalMap_int = 0;
            g_BSGraphics_RenderLocalMap_pStateCache |= 0x80;
        }
        shadowNode->flags &= ~1u;

        Proc proc;
        CullCtx cull;
        cull.p0.assign((RefObj*)g_pBSShaderAccumulator_2);
        cull.p2.assign((RefObj*)g_pNiCamera_2);
        cull.p3.assignNonNull((RefObj*)shadowNode);

        __m128 negMask = kMask_AllS_copy3;
        float scaleVector[3];
        float offsetVector[3];
        scaleVector[2] = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(g_BSGraphics_UpdateCameraState_float_8[2]), negMask));
        scaleVector[1] = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(g_BSGraphics_UpdateCameraState_float_8[1]), negMask));
        scaleVector[0] = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(g_BSGraphics_UpdateCameraState_float_8[0]), negMask));
        offsetVector[2] = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(g_BSGraphics_UpdateCameraState_float_5[2]), negMask));
        offsetVector[1] = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(g_BSGraphics_UpdateCameraState_float_5[1]), negMask));
        offsetVector[0] = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(g_BSGraphics_UpdateCameraState_float_5[0]), negMask));
        g_pBSFadeNode_2->AccumulateOffsetScale(offsetVector, scaleVector);

        NiAVObject* cam220 = (NiAVObject*)g_pNiCamera_2;
        cam220->world.translate.x = g_BSShaderManager_RenderShadowAndFirstPersonPass_float;
        cam220->world.translate.y = g_BSShaderManager_RenderShadowAndFirstPersonPass_float_2;
        cam220->world.translate.z = g_BSShaderManager_RenderShadowAndFirstPersonPass_float_3;

        uint32_t* node30 = *(uint32_t**)&g_pSceneGraph_2->camera->parent;
        ShadowSceneNode* d68b0 = g_pMainShadowSceneNode;
        *(uint32_t*)&d68b0->cameraPos.x = node30[0x1B];
        *(uint32_t*)&d68b0->cameraPos.y = node30[0x1C];
        *(uint32_t*)&d68b0->cameraPos.z = node30[0x1D];

        ShadowSceneNode* d68b0_2 = g_pMainShadowSceneNode;
        d68b0_2->lightingOffset.x = NiPoint3_ZERO;
        d68b0_2->lightingOffset.y = g_HighProcessData_ctor_float;
        d68b0_2->lightingOffset.z = g_HighProcessData_ctor_float_2;

        BSShaderManager_SetRenderMode(0);
        BSCullingProcess_Process_2b740(&cull, 0, 0);

        BSSceneGraph* mgr = g_pSceneGraph_2;
        Struct_141538fa0_mainCam* mainCam = (Struct_141538fa0_mainCam*)(*(char**)&mgr->camera);
        uint32_t frame = g_BSGraphics_Renderer_End_count;
        if (g_BSGraphics_UpdateCameraState_int < frame) {
            g_BSGraphics_UpdateCameraState_float_8[0] = g_BSGraphics_UpdateCameraState_float_5[0];
            g_BSGraphics_UpdateCameraState_float_8[1] = g_BSGraphics_UpdateCameraState_float_5[1];
            g_BSGraphics_UpdateCameraState_float_8[2] = g_BSGraphics_UpdateCameraState_float_5[2];
            g_BSGraphics_UpdateCameraState_int = frame;
        }

        BSFadeNode* d2d8 = g_pBSFadeNode_2;
        float n2 = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(d2d8->world.translate.z), negMask));
        float negTranslateY = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(d2d8->world.translate.y), negMask));
        float negTranslateX = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(d2d8->world.translate.x), negMask));
        g_BSGraphics_UpdateCameraState_float_5[0] = negTranslateX;
        g_BSGraphics_UpdateCameraState_float_5[1] = negTranslateY;
        g_BSGraphics_UpdateCameraState_float_5[2] = n2;

        float nearPlane = fNear1stPersonDistance_Display;
        NiCamera* projectionCam = (NiCamera*)g_pNiCamera_2;
        float farPlane = mgr->GetFarDistance();
        projectionCam->SetPerspectiveFrustum(g_fCameraFOV + g_BSGraphics_UpdateCameraState_float_4, nearPlane, farPlane, g_BSGraphics_Renderer_Init_07b70_int_33, g_BSGraphics_Renderer_Init_07b70_int_34, false, false, lodRef);

        __m128 savedRowA = _mm_loadu_ps((const float*)&mainCam->world);
        cull.m70 = savedRowA;
        __m128 savedRowB = _mm_loadu_ps((const float*)&mainCam->rotationMiddle);
        cull.m80 = savedRowB;
        int savedWord = mainCam->rotationLast;
        cull.m90 = savedWord;

        float shiftedZ = g_BSShaderManager_RenderShadowAndFirstPersonPass_float_3 + g_BSGraphics_UpdateCameraState_float_5[2];
        float shiftedY = g_BSShaderManager_RenderShadowAndFirstPersonPass_float_2 + g_BSGraphics_UpdateCameraState_float_5[1];
        float shiftedX = g_BSShaderManager_RenderShadowAndFirstPersonPass_float + g_BSGraphics_UpdateCameraState_float_5[0];
        NiAVObject* c220_b = (NiAVObject*)g_pNiCamera_2;
        c220_b->world.translate.x = shiftedX;
        c220_b->world.translate.y = shiftedY;
        c220_b->world.translate.z = shiftedZ;

        Struct_141538fa0_c220_c* c220_c = (Struct_141538fa0_c220_c*)g_pNiCamera_2;
        _mm_storeu_ps((float*)&c220_c->world, savedRowA);
        _mm_storeu_ps((float*)&c220_c->rotationMiddle, savedRowB);
        c220_c->rotationLast = savedWord;

        g_pBSFadeNode_2->AccumulateOffsetScale(g_BSGraphics_UpdateCameraState_float_5, g_BSGraphics_UpdateCameraState_float_8);

        Struct_141538fa0_c220_d* c220_d = (Struct_141538fa0_c220_d*)g_pNiCamera_2;
        ShadowSceneNode* d68b0_3 = g_pMainShadowSceneNode;
        *(uint32_t*)&d68b0_3->cameraPos.x = c220_d->posX;
        *(uint32_t*)&d68b0_3->cameraPos.y = c220_d->posY;
        *(uint32_t*)&d68b0_3->cameraPos.z = c220_d->posZ;

        Struct_141538fa0_c220_d* c220_e = (Struct_141538fa0_c220_d*)g_pNiCamera_2;
        BSShaderAccumulator* eyeHolder = g_pBSShaderAccumulator_4;
        *(uint32_t*)&eyeHolder->eyePosition.x = c220_e->posX;
        *(uint32_t*)&eyeHolder->eyePosition.y = c220_e->posY;
        *(uint32_t*)&eyeHolder->eyePosition.z = c220_e->posZ;

        ShadowSceneNode* d68b0_4 = g_pMainShadowSceneNode;
        d68b0_4->lightingOffset.x = g_BSGraphics_UpdateCameraState_float_5[0];
        d68b0_4->lightingOffset.y = g_BSGraphics_UpdateCameraState_float_5[1];
        d68b0_4->lightingOffset.z = g_BSGraphics_UpdateCameraState_float_5[2];

        BSGraphics_Renderer_SubmitAccumulator((long long)g_pNiCamera_2, (long long)g_pBSShaderAccumulator_2, 3);
        shadowNode->flags |= 1u;
        if (g_BSGraphics_RenderLocalMap_int != 1) {
            g_BSGraphics_RenderLocalMap_int = 1;
            g_BSGraphics_RenderLocalMap_pStateCache |= 0x80;
        }
        BSGraphics_State_SetViewDepthRange((long long)g_BSGraphics_ShadowSampleSet, tmp71[0], tmp71[1]);
    }

    int idx = GetDepthStencilTarget_MAIN(BSGraphics_gRenderTargetManager);
    void* dev = BSGraphics_pContext;
    ((void (*)(void*, unsigned long long, unsigned long long))(*(ID3D11DeviceContext_vtbl**)dev)->CopyResource)(dev, g_BSShaderAccumulator_RenderBatches_1ef40_ptr, *(uint64_t*)&((Struct_141538fa0_DAT_143333f58_el*)g_BSShaderManager_RenderShadowAndFirstPersonPass_data)[(int64_t)idx].texture);

    uint32_t res = g_BSGraphics_RenderLocalMap_pStateCache;
    if (g_BSGraphics_Renderer_Init_07b70_int_2 != 1) {
        g_BSGraphics_Renderer_Init_07b70_int_2 = 1;
        res |= 0x20u;
        g_BSGraphics_RenderLocalMap_pStateCache = res;
    }
    g_UI3DSceneManager_DrawUIElements_flag = 0;
    if (g_BSGraphics_RenderLocalMap_index != 3) {
        g_BSGraphics_RenderLocalMap_index = 3;
        if (g_BSWaterShader_SetupGeometry_int == 3)
            res &= ~4u;
        else
            res |= 4u;
        g_BSGraphics_RenderLocalMap_pStateCache = res;
    }
    return res;
}
