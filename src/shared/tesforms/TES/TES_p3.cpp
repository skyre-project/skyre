// TES: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TES.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with TES.cpp.
#include "types/ProcessLists.h"
#include "ref_release.h"
#include "polymorphic_object.h"
#include "types/GarbageCollector.h"
#include "types/PlayerCharacter.h"
#include "types/MemoryManager.h"
#include "types/TES.h"
#include "lock_free_queue_pop_push.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/BSSystemUtility.h"
struct GarbageCollector;
struct IOManager;
struct TESDataHandler;
struct TESWaterSystem;

// Opaque_14019f8d0_cur: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14019f8d0_cur;

// Opaque_14019f8d0_gridBufA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14019f8d0_gridBufA;

// Opaque_14019f8d0_gridBufB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14019f8d0_gridBufB;

namespace {
// Struct_14019f8d0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019f8d0_o {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14019f8d0_o) == 0x8, "Struct_14019f8d0_o layout");
}

extern "C" {
void ProcessLists_ToggleMovement(void*);
void ProcessLists_ToggleAnimation(void*);
void ResetParticleUpdates();
void TESDataHandler_SetClearingData(void*, int);
void ExteriorCellLoader_Release();
void ProcessLists_UnloadAllActorPermanentMagic(void*);
void BGSWaterCollisionManager_SetAllEnabled(int);
void TESWorldSpace_ClearPortalGraph(void*);
void BGSLargeRefData_DemoteAllLargeRefs(void*);
char TESObjectCELL_IsReferenceListLocked(void*);
void TESDataHandler_UnloadCell_bbc80(void*, void*);
void TESWorldSpace_FreeLoadedWorldData(void*);
void sub_1401a4900(void*);
void BSFaceGenManager_ClearModelCache(void*);
void BSTreeManager_RemoveAllTrees(void*);
void CRT_EHVectorDestructorIterator(void*, u64, u64, void*);  // _eh_vector_destructor_iterator_
void operator_delete_array_sized(void*, u64);  // sized free
extern "C" long long NiSmartPointerRelease(volatile long** smartPtr);  // 140152030
void operator_delete_sized(void*, u64);
void ReleaseGlobalRefObject_b1050();
void TESDataHandler_ClearData(void*);
void sub_1405297d0(void*);
void sub_140520fe0(void*);
void ShadowSceneNode_RemoveAllLights(void*);
extern "C" void ShadowSceneNode_ProcessQueuedLights(void*, long long);  // 14150d410
void FlushDeferredReleaseQueue(int);
void GarbageCollector_ClearAll(void*, int);
void SetCurrentThreadFlag(void*, int);
void IOManager_Pause(void*);
void BSTaskManager_Shutdown(void*);
void ModelLoader_dtor(void*);
void sub_140615570();
void BGSSaveLoadManager_Destroy();
void TESDataHandler_dtor(void*);
void DestroyNodeChain(void*);
void sub_1401ae660(void*);
void TESNPC_ClearThreadLocalStorage();
void sub_140ec7db0(void*);
void* BSWin32SystemUtility_func();
void BSTEventSource_RemoveEventSink_b5f10(void*, void*);

extern char vtbl_1417f3ea0[];
extern char vtbl_1417f3eb0[];
extern char vtbl_1417f3ec8[];
extern char vtbl_1417f3e88[];
extern char vtbl_1417f3e70[];
extern char vtbl_1417f3e58[];
extern char vtbl_1417f3e40[];

extern char* DAT_14219e570;
extern PlayerCharacter* DAT_143230778;
extern void* DAT_14332df40;
extern TESDataHandler* DAT_14219ded8;
extern void* DAT_14219e5e0;
extern void* DAT_14219e5d8;
extern GarbageCollector* DAT_14219e5d0;
extern IOManager* DAT_14331f570;
extern void* DAT_14219e5e8;
extern TESWaterSystem* DAT_1421a05e8;
extern void* DAT_1421a05e0;
extern void* DAT_1420d68b0[4];
extern unsigned DAT_142077768, DAT_142077750;
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
#define Q(off) FLD<u64>(self, off)
// Release a counted reference (DeleteThis variants differ by vtable slot and argument).
static __forceinline void rel0(RefObj* p) { refs::Release((refs::CountedObject*)p); }
static __forceinline void rel1(RefObj* p) { refs::Release((NiRefObject*)p); }

// sub_14019f8d0  name: TES::~TES  // src: FO4_PDB (order: between 14019ef60 and 1401a0630; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1554, here 2126)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14019f8d0 -- TES (world/cell manager) destructor body. Resets vtables, tears down the
// cell grid (both arrays), releases the many held refs, destroys the per-thread queue list,
// unregisters the system-event adapter and finally chains to the base cleanup sub_1402cd120.
void TES::Destruct_14019f8d0() {
    SKD_FN(14019f8d0);
    TES* self = this;
    FLD<void*>(self, 0) = vtbl_1417f3ea0;
    FLD<void*>(self, 0x60) = vtbl_1417f3eb0;
    FLD<void*>(self, 0x68) = vtbl_1417f3ec8;
    unsigned* tls = &h10_tlsAllocTag;
    unsigned saved = *tls;
    *tls = 0x59;
    if (((ProcessLists*)ProcessLists_pInstance)->runMovement != 0) ProcessLists_ToggleMovement(ProcessLists_pInstance);
    if (((ProcessLists*)ProcessLists_pInstance)->runAnimations != 0) ProcessLists_ToggleAnimation(ProcessLists_pInstance);
    ResetParticleUpdates();
    BSRangeNode_pVisibilityChangedCB = 0;
    TESDataHandler_SetClearingData(g_pTESDataHandler, 1);
    unsigned exteriorTag = *tls;
    *tls = 0xc;
    ExteriorCellLoader_Release();
    *tls = exteriorTag;

    // recursive owner-thread lock (count @+0x94, owner @+0x90) held around a virtual call
    PlayerCharacter* lk = g_pPlayer;
    unsigned long tid = GetCurrentThreadId();
    _mm_lfence();
    bool run = false;
    if (FLD<unsigned long>(lk, 0x90) == tid) {
        _InterlockedIncrement((volatile long*)&lk->referenceLock.lockCount);
        run = true;
    } else if (_InterlockedCompareExchange((volatile long*)&lk->referenceLock.lockCount, 1, 0) == 0) {
        FLD<unsigned long>(lk, 0x90) = tid;
        _mm_sfence();
        run = true;
    }
    if (run) {
        ((void (*)(char*, int, int))(*(const TESObjectREFR_vtbl**)lk)->Set3D)((char*)lk, 0, 0);  // class: RECORDED (receiver seen in the original game)
        _mm_lfence();
        if (FLD<unsigned long>(lk, 0x90) == GetCurrentThreadId()) {
            if (FLD<int>(lk, 0x94) == 1) {
                FLD<unsigned long>(lk, 0x90) = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lk->referenceLock.lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lk->referenceLock.lockCount);
            }
        }
    }
    Q(0xa8) = 0;
    Q(0xa0) = 0;
    Q(0x100) = 0;
    ProcessLists_UnloadAllActorPermanentMagic(ProcessLists_pInstance);
    BGSWaterCollisionManager_SetAllEnabled(0);
    if (Q(0x148) != 0) TESWorldSpace_ClearPortalGraph(FLD<void*>(self, 0x148));
    if (g_pTESDataHandler != 0) {
        Struct_14019f8d0_o* o = (Struct_14019f8d0_o*)FLD<void**>(self, 0x78);
        ((NiRefObject*)o)->DeleteThis();  // class: GUESS (confidence: medium) (read, not recorded)
    }
    if (Q(0x148) != 0) BGSLargeRefData_DemoteAllLargeRefs(FLD<char*>(self, 0x148) + 0x250);

    unsigned n = g_TES_index;
    if (n != 0) {
        unsigned i = 0;
        do {
            u64 off = (u64)i * 8;
            void* e = *(void**)(off + FLD<u64>(self, 0xd0));
            if (e != 0 && ((FLD<unsigned>(e, 0x10) >> 0x15) & 1) == 0) {
                if (TESObjectCELL_IsReferenceListLocked(e) == 0) {
                    TESDataHandler_UnloadCell_bbc80(g_pTESDataHandler, *(void**)(off + FLD<u64>(self, 0xd0)));
                    *(u64*)(off + FLD<u64>(self, 0xd0)) = 0;
                }
                n = g_TES_index;
            }
            ++i;
        } while (i < n);
    }
    unsigned live = 0;
    if ((int)n > 0) {
        u64* p = FLD<u64*>(self, 0xd0);
        u64 c = n;
        do {
            if (*p != 0) ++live;
            ++p;
            --c;
        } while (c != 0);
    }
    if (live == 0 && Q(0x148) != 0) {
        TESWorldSpace_FreeLoadedWorldData(FLD<void*>(self, 0x148));
        Q(0x148) = 0;
    }
    if (Q(0xc0) != 0) {
        bool found = false;
        if (g_TES_int != 0) {
            unsigned k = 0;
            do {
                if (FLD<u64*>(self, 0xc8)[k] == Q(0xc0)) {
                    found = true;
                    break;
                }
                ++k;
            } while (k < g_TES_int);
        }
        if (!found) TESDataHandler_UnloadCell_bbc80(g_pTESDataHandler, FLD<void*>(self, 0xc0));
    }
    if (g_TES_int != 0) {
        unsigned i = 0;
        do {
            u64 off = (u64)i * 8;
            void* e = *(void**)(FLD<u64>(self, 0xc8) + off);
            if (e != 0 && TESObjectCELL_IsReferenceListLocked(e) == 0) {
                TESDataHandler_UnloadCell_bbc80(g_pTESDataHandler, *(void**)(FLD<u64>(self, 0xc8) + off));
                *(u64*)(FLD<u64>(self, 0xc8) + off) = 0;
            }
            ++i;
        } while (i < g_TES_int);
    }
    Q(0xc0) = 0;
    FLD<char>(self, 0x134) = 1;
    sub_1401a4900(self);
    BSFaceGenManager_ClearModelCache(BSFaceGenManager_pInstance);
    BSTreeManager_RemoveAllTrees(BSTSingletonSDMBase_QInstancePtr_pinstanceS);

    unsigned portalTag = *tls;
    *tls = 0x5f;
    char* node = FLD<char*>(self, 0x290);
    while (node != 0) {
        char* nxt = FLD<char*>(node, 0x10);
        RefObj* a = FLD<RefObj*>(node, 0);
        if (a) {
            FLD<u64>(node, 0) = 0;
            rel1(a);
        }
        char* vec = FLD<char*>(node, 8);
        if (vec != 0) {
            u64* hdr = (u64*)(vec - 8);
            CRT_EHVectorDestructorIterator(vec, 8, *hdr, (void*)NiSmartPointerRelease);
            operator_delete_array_sized(hdr, *hdr * 8 + 8);
        }
        RefObj* b = FLD<RefObj*>(node, 0);
        if (b) rel1(b);
        operator_delete_sized(node, 0x18);
        node = nxt;
    }
    Q(0x290) = 0;
    *tls = portalTag;

    RefObj* r;
    r = FLD<RefObj*>(self, 0x178);
    if (r) {
        FLD<u64>(self, 0x178) = 0;
        rel0(r);
    }
    r = FLD<RefObj*>(self, 0x168);
    if (r) {
        FLD<u64>(self, 0x168) = 0;
        rel1(r);
    }
    r = FLD<RefObj*>(self, 0x160);
    if (r) {
        FLD<u64>(self, 0x160) = 0;
        rel0(r);
    }
    r = FLD<RefObj*>(self, 0x170);
    if (r) {
        FLD<u64>(self, 0x170) = 0;
        rel0(r);
    }
    ReleaseGlobalRefObject_b1050();
    TESDataHandler_ClearData(g_pTESDataHandler);
    unsigned waterTag = *tls;
    *tls = 0x24;
    if (TESWaterSystem_pInstance != 0) {
        sub_1405297d0(TESWaterSystem_pInstance);
        TESWaterSystem_pInstance = 0;
    }  // retail: rcx = the singleton
    if (BGSAutoWater_pInstance != 0) {
        sub_140520fe0(BGSAutoWater_pInstance);
        BGSAutoWater_pInstance = 0;
    }  // retail: rcx = the singleton
    *tls = waterTag;
    TESDataHandler_SetClearingData(g_pTESDataHandler, 1);
    void** gp = g_pMainShadowSceneNode;
    s64 cnt = 4;
    do {
        if (*gp != 0) {
            ShadowSceneNode_RemoveAllLights(*gp);  // retail 0x14019fe02: rcx = *gp
            ShadowSceneNode_ProcessQueuedLights(*gp, 0);
        }
        ++gp;
        --cnt;
    } while (cnt != 0);
    FlushDeferredReleaseQueue(0);
    g_pGarbageCollector->ClearAll(0);
    SetCurrentThreadFlag(g_pGarbageCollector, 0);
    IOManager_Pause(pIOManager);
    unsigned modelTag = *tls;
    *tls = 0xc;
    if (ModelLoader_pInstance != 0) {
        ModelLoader_dtor(ModelLoader_pInstance);
        ModelLoader_pInstance = 0;
    }  // retail: rcx = the singleton
    BSTaskManager_Shutdown(pIOManager);
    if (pIOManager != 0) ((PolymorphicObject*)pIOManager)->DeletingDtor(1);
    pIOManager = 0;
    *tls = modelTag;
    Struct_14019f8d0_o* gridArray = (Struct_14019f8d0_o*)FLD<void**>(self, 0x78);
    if (gridArray != 0) ((PolymorphicObject*)gridArray)->DeletingDtor(1);
    sub_140615570();
    BGSSaveLoadManager_Destroy();
    r = FLD<RefObj*>(self, 0x2b8);
    if (r) {
        FLD<u64>(self, 0x2b8) = 0;
        rel1(r);
    }
    if (g_pTESDataHandler != 0) {
        TESDataHandler_dtor(g_pTESDataHandler);
        g_pTESDataHandler = 0;
    }
    Opaque_14019f8d0_gridBufA* gridBufA = (Opaque_14019f8d0_gridBufA*)FLD<void*>(self, 0xc8);  // src: GUESS (medium) (first grid array, freed below)
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(gridBufA, 0);
    Opaque_14019f8d0_gridBufB* gridBufB = (Opaque_14019f8d0_gridBufB*)FLD<void*>(self, 0xd0);  // src: GUESS (medium) (second grid array, freed below)
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(gridBufB, 0);

    char* sub108 = (char*)&self->activeImageSpaceModifiers;
    char* blk = FLD<char*>(self, 0x110);
    while (blk != 0) {
        char* nxt = FLD<char*>(blk, 8);
        FLD<u64>(blk, 8) = 0;
        Opaque_14019f8d0_cur* cur = (Opaque_14019f8d0_cur*)FLD<char*>(self, 0x110);
        if (cur != 0) {
            DestroyNodeChain(cur);
            operator_delete_sized(cur, 0x10);
        }
        FLD<char*>(self, 0x110) = nxt;
        blk = nxt;
    }
    r = FLD<RefObj*>(sub108, 0);
    if (r) {
        FLD<u64>(sub108, 0) = 0;
        rel1(r);
    }
    TESNPC_ClearThreadLocalStorage();
    sub_140ec7db0(&static_cast<BSTEventSinkT<BSResource__ArchiveStreamOpenedEvent>&>(*self));
    *tls = saved;
    r = FLD<RefObj*>(self, 0x2b8);
    if (r) rel1(r);
    FLD<void*>(self, 0x298) = vtbl_1417f3e88;
    BSTEventSource_RemoveEventSink_b5f10((char*)&((BSSystemUtility*)(BSWin32SystemUtility_func()))->sinks.data, &self->systemEventAdapter.unk08);
    FLD<void*>(self, 0x298) = vtbl_1417f3e70;
    r = FLD<RefObj*>(self, 0x178);
    if (r) rel0(r);
    r = FLD<RefObj*>(self, 0x170);
    if (r) rel0(r);
    r = FLD<RefObj*>(self, 0x168);
    if (r) rel1(r);
    r = FLD<RefObj*>(self, 0x160);
    if (r) rel0(r);
    sub_1401ae660(&self->deadCount);
    DestroyNodeChain(sub108);
    FLD<void*>(self, 0x68) = vtbl_1417f3e58;
    FLD<void*>(self, 0x60) = vtbl_1417f3e40;
    self->Destruct();
}
