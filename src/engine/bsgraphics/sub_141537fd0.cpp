// name: Main::QueueListAccumulationJobs  // src: COMMUNITY (CrashLogger; the code agrees: prepares shadow lights and queues first/list accumulation jobs)
// sub_141537fd0: initializes shadow/culling render jobs across contexts and dispatches them via task queue
#include "types/NiCamera.h"
#include "types/BSShadowDirectionalLight.h"
#include "types/BSShadowLight.h"
#include "types/ShadowSceneNode.h"
#include <stdint.h>
#include <intrin.h>
#include "types/BSSceneGraph.h"
#include "types/Struct_140ebb1b0.h"
#include "types/Struct_14152bad0.h"
#include "global_names.h"  // global names

namespace {
// Struct_141537fd0_g_pBSCullingProcess: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141537fd0_g_pBSCullingProcess {
    unsigned char _pad_0[0x30190];
    char* portalGraphEntry;  // 30190  src: GUESS (low) (field of BSCullingProcess)
};
}

namespace {
// Struct_141537fd0_jobElem: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141537fd0_jobElem {
    unsigned char _pad_0[0x10];
    void* light;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_141537fd0_data: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_141537fd0_data {
    unsigned char _pad_0[0x30];
    char* cullingProcess;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x10];
    char* contextEntry;  // 48  src: GUESS (low)
    unsigned char _pad_50[0x8];
    unsigned int jobIndex;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_141537fd0_ctxData2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141537fd0_ctxData2 {
    unsigned char _pad_0[0x68];
    unsigned char compoundFrustum[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141537fd0_ctxData2) == 0x70, "Struct_141537fd0_ctxData2 layout");
}

namespace {
// Struct_141537fd0_ctxSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141537fd0_ctxSub {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141537fd0_ctxSub) == 0x60, "Struct_141537fd0_ctxSub layout");
}

namespace {
// Struct_141537fd0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141537fd0_ctx {
    unsigned char _pad_0[0x301A0];
    char* compoundFrustum;  // 301A0  src: GUESS (low) (field of BSCullingProcess)
};
static_assert(sizeof(Struct_141537fd0_ctx) == 0x301A8, "Struct_141537fd0_ctx layout");
}

namespace {
// Struct_141537fd0_firstCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141537fd0_firstCtx {
    unsigned char _pad_0[0x30190];
    char* portalGraphEntry;  // 30190  src: GUESS (low) (field of BSCullingProcess)
};
static_assert(sizeof(Struct_141537fd0_firstCtx) == 0x30198, "Struct_141537fd0_firstCtx layout");
}
// Opaque_140ebb1b0_c: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebb1b0_c;

// Opaque_141537fd0_dispatchFn: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141537fd0_dispatchFn;

namespace {
// Struct_141537fd0_ctxData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141537fd0_ctxData {
    unsigned char _pad_0[0x10];
    void* ctxSub;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141537fd0_ctxData) == 0x18, "Struct_141537fd0_ctxData layout");
}

namespace {
struct ScrapArray {
    void* allocator;
    char* data;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};

struct Obj;
struct Pair19;
}

extern "C" void LocalMapCamera_dtor_495e0(void* self);  // 1402495e0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void BSJobs_JobList_AddJob(char** self, void* a, void* b, void* c);  // 140ebb070
extern "C" void BSJobs_JobList_Submit(void* a, Struct_140ebb1b0* b, Opaque_140ebb1b0_c* c);
extern "C" void TaskGroupHandle_Wait(char* a);  // 140ebb1d0
extern "C" char* sub_140ebb430(char* a, void* b);
extern "C" void sub_140ebb440(char* a);
extern "C" int BSThreadStagesManager_SetThreadStage(unsigned idx);  // 140ec1d30
extern "C" Obj* BSCompoundFrustum_ctor(Obj* self);  // 140ff70f0
extern "C" void BSCompoundFrustum_dtor(Pair19* p);  // 140ff72a0
extern "C" void BSCompoundFrustum_CopyMembers(void* self, void* a2);  // 140ff74e0
extern "C" void BSCompoundFrustum_PrethreadOpList(char* self);  // 140ff9360
extern "C" void ShadowSceneNode_SetShadowAccumFlag(ShadowSceneNode* self, BSShadowLight* entry, unsigned int start, unsigned int count);  // 14150fe80
extern "C" void BSCullingProcess_CullingContext_ctor(void* self);  // 14152b6d0
extern "C" void FirstListAccumulationJob(Struct_14152bad0* self);  // 1415386a0
extern "C" void ListAccumulationJob(char* a1);  // 141538830
extern "C" void ShadowSceneNode_UpdateShadowLights();  // 1415389b0
extern "C" void BSShadowDirectionalLight_UpdateFullFrustumCulling(void* self, void* contextTable, void* dispatchArg);  // 14157ed80

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417efb40[];

extern "C" unsigned char DAT_1420d6810;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" unsigned int DAT_1433d3e90;
extern "C" char* DAT_143436030;
extern "C" unsigned int DAT_143436268;
extern "C" char* DAT_143436270;
extern "C" char** DAT_1434362a0;
extern "C" unsigned int DAT_1434362b0;
extern "C" BSSceneGraph* DAT_1434362e8;  // class: BSSceneGraph (te: heap scan)
extern "C" unsigned int DAT_143436304;
extern "C" unsigned int DAT_143436308;
extern "C" unsigned int DAT_14343630c;
extern "C" unsigned char DAT_143436311;
extern "C" unsigned char DAT_143436312;

namespace {

struct ArrayBaseGuard {
    unsigned int size;
    unsigned int pad;
    __forceinline ArrayBaseGuard() {
        BSTArrayBase_ctor((char*)this);
        size = 0;
    }
    __forceinline ~ArrayBaseGuard() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

// the {ScrapHeap, data, capacity} part of a BSScrapArray; ArrayBaseGuard (the size) follows at +0x18. With the full
// 0x20 ScrapArray as `alloc` the size block sat at +0x20 (retail passes array+0x18 to 0970/09f0/0ca0)
struct ScrapHdr {
    void* allocator;
    char* data;
    unsigned int capacity;
    unsigned int pad14;
};

struct FunctorTemp {
    void** vptr;
    void* alloc;
    __forceinline FunctorTemp(void* a) : vptr(vtbl_1417efb40), alloc(a) {}
    __forceinline ~FunctorTemp() { vptr = vtbl_1417e1408; }
};

struct ScrapArray200 {
    ScrapHdr alloc;
    ArrayBaseGuard base;

    __forceinline ScrapArray200(unsigned int count) {
        alloc.allocator = 0;
        alloc.data = 0;
        alloc.capacity = 0;
        char ok;
        {
            FunctorTemp fn(&alloc);
            ok = BSTArrayBase_InitialReserve(&base, (void***)&fn, count, 0xC8u);
        }
        if (ok && count) {
            char* p = alloc.data;
            uint64_t n = count;
            do {
                BSCompoundFrustum_ctor((Obj*)p);
                p += 0xC8;
                --n;
            } while (n);
            base.size = count;
        }
    }

    __forceinline ~ScrapArray200() {
        char* p = alloc.data;
        if (p) {
            unsigned int n = base.size;
            if (n) {
                uint64_t cnt = n;
                do {
                    BSCompoundFrustum_dtor((Pair19*)p);
                    p += 0xC8;
                    --cnt;
                } while (cnt);
            }
            BSScrapArrayAllocator_Deallocate((ScrapArray*)&alloc);
            base.size = 0;
        }
    }
};

static_assert(sizeof(ScrapArray200) == 0x20, "BSScrapArray");

struct ScrapArray104 {
    ScrapHdr alloc;
    ArrayBaseGuard base;

    __forceinline ScrapArray104(unsigned int count) {
        alloc.allocator = 0;
        alloc.data = 0;
        alloc.capacity = 0;
        char ok;
        {
            FunctorTemp fn(&alloc);
            ok = BSTArrayBase_InitialReserve(&base, (void***)&fn, count, 0x68u);
        }
        if (ok && count) {
            char* p = alloc.data;
            uint64_t n = count;
            do {
                BSCullingProcess_CullingContext_ctor(p);
                p += 0x68;
                --n;
            } while (n);
            base.size = count;
        }
    }

    __forceinline ~ScrapArray104() {
        char* p = alloc.data;
        if (p) {
            unsigned int n = base.size;
            if (n) {
                uint64_t cnt = n;
                do {
                    LocalMapCamera_dtor_495e0(p);
                    p += 0x68;
                    --cnt;
                } while (cnt);
            }
            BSScrapArrayAllocator_Deallocate((ScrapArray*)&alloc);
            base.size = 0;
        }
    }
};

static_assert(sizeof(ScrapArray104) == 0x20, "BSScrapArray");

struct BatchGuard {
    char dummy;
    __forceinline BatchGuard(void* p) {
        sub_140ebb430(&dummy, p);
    }
    __forceinline ~BatchGuard() {
        sub_140ebb440(&dummy);
    }
};

}  // namespace

extern "C" void sub_141537fd0(volatile long* newRef /* src: GUESS (medium) */) {
    ShadowSceneNode* sceneBase = g_pMainShadowSceneNode;  // src: GUESS (medium)
    NiCamera* viewCamera = g_pSceneGraph_2->camera;  // src: GUESS (medium)
    *(uint64_t*)&g_ShadowSceneNode_UpdateShadowCullingJobs_data = 0;
    g_ShadowSceneNode_UpdateShadowCullingJobs_int_2 = 0;
    sceneBase->InvalidateShadowAccumFlags();

    bool shadowEnabled = (g_Main_DrawWorld_Init_flag != 0) && (g_ProcessPendingHandleQueue_BSTArrayBase != 0);  // src: GUESS (medium)
    g_ShadowSceneNode_UpdateShadowCullingJobs_flag = 0;

    ShadowSceneNode* sceneNode = g_pMainShadowSceneNode;  // src: GUESS (medium)
    if (!g_BSShaderManager_RenderShadowAndFirstPersonPass_flag) {
        BSShadowLight* shadowLight = (BSShadowLight*)(*(char**)&sceneNode->sunShadowDirLight);  // src: GUESS (medium)
        *(bool*)&shadowLight->hasFocusShadows = shadowEnabled;
        shadowLight->UpdateCamera(viewCamera);
        if (shadowEnabled) {
            shadowLight->UpdateShadowMapCameras((float*)viewCamera);
            g_ShadowSceneNode_UpdateShadowCullingJobs_flag = 1;
        }
        ShadowSceneNode_SetShadowAccumFlag(sceneBase, shadowLight, g_ShadowSceneNode_UpdateShadowCullingJobs_data, shadowLight->shadowMapCount);
        unsigned int maskIdx = g_ShadowSceneNode_UpdateShadowCullingJobs_int;  // src: GUESS (medium)
        g_ShadowSceneNode_UpdateShadowCullingJobs_int = maskIdx + 1;
        shadowLight->maskIndex = maskIdx;
        g_ShadowSceneNode_UpdateShadowCullingJobs_int_2 |= (1u << (g_ShadowSceneNode_UpdateShadowCullingJobs_data & 0x1F));

        Struct_141537fd0_firstCtx* firstCtx = (Struct_141537fd0_firstCtx*)g_pBSCullingProcess[0];  // src: GUESS (medium)
        Struct_141537fd0_ctxData* ctxData = (Struct_141537fd0_ctxData*)firstCtx->portalGraphEntry;  // src: GUESS (low)
        Struct_141537fd0_ctxSub* ctxSub = (Struct_141537fd0_ctxSub*)ctxData->ctxSub;  // src: GUESS (low)
        BSShadowDirectionalLight_UpdateFullFrustumCulling(shadowLight, &g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator, &ctxSub->unk58);
    } else {
        BSShadowDirectionalLight* shadowDirLight = sceneNode->sunShadowDirLight;  // src: GUESS (medium)
        if (shadowDirLight) {
            shadowDirLight->ReturnShadowmaps();
        }
    }

    BSThreadStagesManager_SetThreadStage(5u);
    g_pMainShadowSceneNode->PreOnVisible((NiCullingProcess*)g_pBSCullingProcess[0]);

    Struct_141537fd0_ctxData2* ctxData2 = (Struct_141537fd0_ctxData2*)((Struct_141537fd0_g_pBSCullingProcess*)g_pBSCullingProcess[0])->portalGraphEntry;  // src: GUESS (low)
    char* ctxBlock = (char*)&ctxData2->compoundFrustum;  // src: GUESS (low)
    if (ctxBlock != 0) {
        BSCompoundFrustum_PrethreadOpList(ctxBlock);
    }

    unsigned int arrCount = g_ReinitStaticHolder_BSTArrayBase_2;  // src: GUESS (medium)
    ScrapArray200 jobs1(arrCount);  // src: GUESS (low)

    unsigned int idx = 0;  // src: GUESS (medium)
    unsigned int jobCount = g_BSCullingProcess_GatherRenderableRoots_index;  // src: GUESS (medium)
    if (jobCount != 0) {
        do {
            uint64_t offset = (uint64_t)idx * 0xC8;
            BSCompoundFrustum_CopyMembers(ctxBlock, jobs1.alloc.data + offset);  // src: GUESS (low)
            Struct_141537fd0_ctx* ctx = (Struct_141537fd0_ctx*)g_pBSCullingProcess[idx];
            ctx->compoundFrustum = jobs1.alloc.data + offset;
            ++idx;
            jobCount = g_BSCullingProcess_GatherRenderableRoots_index;
        } while (idx < jobCount);
    }

    ScrapArray104 jobs2(jobCount);  // src: GUESS (low)

    {
        BatchGuard batch(g_pHeapHolder);
        unsigned int j = 0;
        if (g_BSCullingProcess_GatherRenderableRoots_index > 0) {
            do {
                uint64_t offset = (uint64_t)j * 0x68;
                char* jobElem = jobs2.alloc.data;  // src: GUESS (medium)
                volatile long* oldRef = *(volatile long**)&((Struct_141537fd0_jobElem*)((char*)jobElem + offset))->light;
                if (oldRef != newRef) {
                    if (newRef) {
                        _InterlockedIncrement(newRef + 2);
                    }
                    *(volatile long**)&((Struct_141537fd0_jobElem*)((char*)jobElem + offset))->light = newRef;
                    if (oldRef && _InterlockedExchangeAdd(oldRef + 2, -1) == 1) {
                        ((BSShadowDirectionalLight*)oldRef)->DeleteThis();  // src: GUESS (confidence: medium) (read off the code: vcall BSShadowDirectionalLight)
                    }
                }
                ((Struct_141537fd0_data*)((char*)jobs2.alloc.data + offset))->cullingProcess = g_pBSCullingProcess[j];
                ((Struct_141537fd0_data*)((char*)jobs2.alloc.data + offset))->contextEntry = (char*)&((Struct_g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator_el*)g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator)[(uint64_t)j];
                ((Struct_141537fd0_data*)((char*)jobs2.alloc.data + offset))->jobIndex = j;

                Opaque_141537fd0_dispatchFn* dispatchFn = (Opaque_141537fd0_dispatchFn*)((j == 0) ? (void*)FirstListAccumulationJob : (void*)ListAccumulationJob);  // src: GUESS (medium)
                BSJobs_JobList_AddJob((char**)g_pHeapHolder, dispatchFn, jobs2.alloc.data + offset, 0);  // src: GUESS (low)
                ++j;
            } while (j < g_BSCullingProcess_GatherRenderableRoots_index);
        }
    }

    BSJobs_JobList_Submit(g_pHeapHolder, 0, 0);
    ShadowSceneNode_UpdateShadowLights();
    TaskGroupHandle_Wait(g_pHeapHolder);
}
