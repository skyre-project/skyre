// MemoryLevelManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MemoryLevelManager.h
#include "types/MemoryLevelManager.h"
#include "types/MemoryManager.h"
#include "types/GarbageCollector.h"
#include "types/ShadowSceneNode.h"
#include <intrin.h>
#include "skd_ints.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1406649c0_poolC_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406649c0_poolC_h {
    unsigned char _pad_0[0x128];
    unsigned char queues[0x8];  // 128  src: GUESS (medium)
};
}

namespace {
// Struct_PopLocked_node: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_PopLocked_node {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
}

namespace {
// Struct_1406649c0_poolA_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406649c0_poolA_el {
    unsigned char queueSlot[0x8];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1406649c0_poolB_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406649c0_poolB_el {
    unsigned char queueSlot[0x8];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1406649c0_poolC_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1406649c0_poolC_el {
    unsigned char lock[0x8];           // 00  src: GUESS (medium)
    unsigned char head[0x8];           // 08  src: GUESS (medium)
    unsigned char tail[0x8];           // 10  src: GUESS (medium)
};
}
namespace {
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int DAT_14369ac74;
namespace {
// Struct_1406649c0_poolC: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406649c0_poolC {
    unsigned char _pad_0[0x428];
    unsigned char bucketIndex[0x8];  // 428  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406649c0_poolC) == 0x430, "Struct_1406649c0_poolC layout");
}
struct GarbageCollector;
struct ShadowSceneNode;
// Opaque_1406649c0_headC: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406649c0_headC;
// Opaque_1406649c0_lockp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406649c0_lockp;
namespace {
// Struct_1406649c0_poolA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406649c0_poolA {
    unsigned char _pad_0[0x158];
    unsigned int queueIndex;  // 158  src: GUESS (medium)
    unsigned char _pad_15C[0x4];
};
static_assert(sizeof(Struct_1406649c0_poolA) == 0x160, "Struct_1406649c0_poolA layout");
}
extern "C" void sub_140bc5540(bool);
extern "C" void BGSMaterialObject_ReleaseAllProperties();  // 140321950
extern "C" void FlushDeferredReleaseQueue(int);  // 140eec730
extern "C" void ModelLoader_ClearUnusedModels(void*, bool);  // 140197870
extern "C" void BSStripedWorkQueue_DrainLanes(void*, bool);  // 140513f00
extern "C" void BSResource_DrainDeferredQueue_083f0(void*, bool);  // 1405083f0
extern "C" void BSResourceDeferredQueue_Flush(void*, bool);  // 14050e550
extern "C" void BSFaceGenManager_ClearModelCache(void*);  // 1404327b0
extern "C" void BSResourceCache_TryRetireEntry(long long, long long, unsigned);  // 140247040
extern "C" void BSResource_FlushDeferredBuckets(void*, bool);  // 14051f510
extern "C" void BSResource_EntryDB_BSModelDB_DBTraits_TryDestroyEntry(long long, long long, unsigned);  // 14019de10
extern "C" void BSResource_EntryDB_RemoveEntry_64eb0(long long, long long, unsigned);  // 140664eb0
extern "C" extern GarbageCollector* DAT_14219e5d0;
extern "C" extern ShadowSceneNode* DAT_1420d68b0;
extern "C" extern void* DAT_14219e5e8;
extern "C" extern void* DAT_1431fd0e8;
extern "C" extern void* DAT_1431eeb80;
extern "C" extern void* DAT_1431f4e38;
extern "C" extern void* DAT_14219e5e0;
extern "C" extern long long DAT_1431a4300;
extern "C" extern void* DAT_1432035e8;
extern "C" extern long long DAT_14219dee8;
extern "C" extern long long DAT_1431a4fb0;
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
namespace {
// Pop one entry from a spin-locked singly linked queue; returns whether an entry was taken.
__forceinline char PopLocked(volatile long* lock, long long* slot, long long* tailSlot, long long* taken) {
    char r;
    while (_InterlockedCompareExchange(lock, 1, 0)) Sleep(0);
    _mm_mfence();
    long long* node = (long long*)*slot;
    if (node) {
        *taken = (long long)node;
        *slot = ((Struct_PopLocked_node*)node)->unk18;
        r = 1;
        ((Struct_PopLocked_node*)node)->unk18 = 0;
        if (!*slot) *tailSlot = (long long)slot;
    } else {
        r = 0;
    }
    *lock = 0;
    _mm_mfence();
    return r;
}
}
namespace {
// Struct_140664d10_DAT_14219e5e8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140664d10_DAT_14219e5e8 {
    unsigned char _pad_0[0xB8];
    unsigned char unkB8[0x8];  // B8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140664d10_DAT_14219e5e8) == 0xC0, "Struct_140664d10_DAT_14219e5e8 layout");
}
struct TES;
// Opaque_140664d10_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140664d10_ctx;
extern "C" bool sub_140eec870();
extern "C" unsigned short GetGlobal_ec890();  // 140eec890
extern "C" bool sub_14064f140(void* p);
extern "C" bool TES_HasCellToFree(void* p);  // 1401a1c90
extern "C" TES* DAT_1432303b8;
namespace {
// Struct_140664d80_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140664d80_self {
    unsigned char _pad_0[0x11];
    char isPauseDisabled;  // 11  src: GUESS (low)
};
static_assert(sizeof(Struct_140664d80_self) == 0x12, "Struct_140664d80_self layout");
}
struct IOManager;
extern "C" IOManager* DAT_14331f570;
extern "C" char DAT_143331f40[];
extern "C" void IOManager_Pause(IOManager*);  // 140fc7090
extern "C" void BSGraphics_Renderer_Lock(void*);  // 141009cf0
// sub_140664e00 -- scoped-guard dtor: if out[0] sub_141009d10(&DAT_143331f40); if out[1] sub_140fc70d0(DAT_14331f570).
// Opaque_140664e00_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140664e00_ctx;
extern "C" void BSGraphics_Renderer_Unlock(void*);  // 141009d10
extern "C" void IOManager_Resume(IOManager*);  // 140fc70d0

// sub_140664950  name: MemoryLevelManager::CheckMemoryLevel  // src: FO4_PDB (MemoryLevelManager::CheckMemoryLevel, Diaphora partial match (Local affinity, ratio 0.751), agrees with candidate rank 1)
// sub_140664950: guarded init, store (flag!=0) to obj+0x11, guarded reset of flag to 0
void MemoryLevelManager::CheckMemoryLevel() {
    SKD_FN(140664950);
    MemoryLevelManager* obj /* src: GUESS (medium) */ = this;
    // DAT_14369ac98 == 2 means the one-time init has already run
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    obj->backgroundThreadOOM = (unsigned)g_MemoryLevelManager_flag > 0;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    g_MemoryLevelManager_flag = 0;
}

// sub_1406649c0  name: MemoryLevelManager::FreeReleasedObjects  // src: LE_MAP (?FreeReleasedObjects@MemoryLevelManager@@SAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406649c0 -- shutdown/flush pass: finalises several subsystems, then drains the
// per-slot lock-protected delete queues of three allocator-like pools.
// static
char MemoryLevelManager::FreeReleasedObjects() {
    SKD_FN(1406649c0);
    g_pGarbageCollector->ClearAll(0);
    sub_140bc5540(true);
    BGSMaterialObject_ReleaseAllProperties();
    g_pMainShadowSceneNode->ProcessQueuedRemovals(0);
    FlushDeferredReleaseQueue(0);
    ModelLoader_ClearUnusedModels(ModelLoader_pInstance, true);
    BSStripedWorkQueue_DrainLanes(BSResource_EntryDB_BGSBtrDB_DB_pInstance, true);
    BSResource_DrainDeferredQueue_083f0(BSResource_EntryDB_BGSBtoDB_DB_pInstance, true);
    BSResourceDeferredQueue_Flush(BSResource_EntryDB_BGSBttDB_DB_pInstance, true);
    BSFaceGenManager_ClearModelCache(BSFaceGenManager_pInstance);

    s64 poolPasses = 2;  // src: GUESS (medium) pool A pass count
    Struct_1406649c0_poolA* poolA = (Struct_1406649c0_poolA*)(BSResource_EntryDB_LipSynchAnim_pInstance + 0xd0);  // src: GUESS (medium) pool A base
    s64 passes = 2;  // src: GUESS (medium) inner loop counter
    do {
        _m_prefetchw(&poolA->queueIndex);
        unsigned long long slotIndex;  // src: GUESS (medium) claimed slot index
        for (;;) {
            slotIndex = *(volatile unsigned int*)&poolA->queueIndex;
            if (_InterlockedCompareExchange((volatile long*)&poolA->queueIndex, (slotIndex - 1) & 1, slotIndex) == (long)slotIndex) break;
        }
        long long entry = 0;  // src: GUESS (low) popped entry
        long long queue = (unsigned long long)&((Struct_1406649c0_poolA_el*)poolA)[(slotIndex + 2 * slotIndex + 0x25)];  // src: GUESS (low) queue record
        long long* queueHead = (long long*)(queue + 8);  // src: GUESS (low) queue head slot
        while (PopLocked((volatile long*)queue, queueHead, (long long*)(queue + 0x10), &entry))
            BSResourceCache_TryRetireEntry((long long)poolA, entry, slotIndex);
        --passes;
    } while (passes);
    BSResource_FlushDeferredBuckets(g_pBSResource_EntryDB, true);

    s64 poolBPasses = 2;  // src: GUESS (medium) pool B pass count
    Struct_1406649c0_poolA* poolB = (Struct_1406649c0_poolA*)(BSResource_EntryDB_BSModelDB_D_pInstance + 0xd0);  // src: GUESS (medium) pool B base
    do {
        _m_prefetchw(&poolB->queueIndex);
        unsigned long long slotIndexB;  // src: GUESS (medium) claimed slot index
        for (;;) {
            slotIndexB = *(volatile unsigned int*)&poolB->queueIndex;
            if (_InterlockedCompareExchange((volatile long*)&poolB->queueIndex, (slotIndexB - 1) & 1, slotIndexB) == (long)slotIndexB) break;
        }
        long long entryB = 0;  // src: GUESS (low) popped entry
        long long queueB = (unsigned long long)&((Struct_1406649c0_poolB_el*)poolB)[(slotIndexB + 2 * slotIndexB + 0x25)];  // src: GUESS (low) queue record
        long long* queueHeadB = (long long*)(queueB + 8);  // src: GUESS (low) queue head slot
        while (PopLocked((volatile long*)queueB, queueHeadB, (long long*)(queueB + 0x10), &entryB))
            BSResource_EntryDB_BSModelDB_DBTraits_TryDestroyEntry((long long)poolB, entryB, slotIndexB);
        --poolBPasses;
    } while (poolBPasses);

    s64 bucketCount = 0x20;  // src: GUESS (medium) ring bucket count
    Struct_1406649c0_poolC* poolC = (Struct_1406649c0_poolC*)(g_BSTSingletonSDMBase_QInstancePtr_pinstanceS + 0xd0);  // src: GUESS (medium) pool C base
    char result;
    do {
        _m_prefetchw(&poolC->bucketIndex);
        unsigned long long bucket;  // src: GUESS (medium) claimed bucket index
        for (;;) {
            bucket = *(volatile unsigned int*)&poolC->bucketIndex;
            if (_InterlockedCompareExchange((volatile long*)&poolC->bucketIndex, (bucket + 1) & 0x1f, bucket) == (long)bucket) break;
        }
        long long entryC = 0;  // src: GUESS (low) popped entry
        Opaque_1406649c0_headC* headC = (Opaque_1406649c0_headC*)&((Struct_1406649c0_poolC_el*)((Struct_1406649c0_poolC_h*)poolC)->queues)[bucket].head[0];  // src: GUESS (low) bucket head slot
        Opaque_1406649c0_lockp* lockp = (Opaque_1406649c0_lockp*)&((Struct_1406649c0_poolC_el*)((Struct_1406649c0_poolC_h*)poolC)->queues)[bucket];
        for (;;) {
            result = PopLocked((volatile long*)lockp, (long long*)headC, (long long*)&((Struct_1406649c0_poolC_el*)((Struct_1406649c0_poolC_h*)poolC)->queues)[bucket].tail[0], &entryC);
            if (!result) break;
            BSResource_EntryDB_RemoveEntry_64eb0((long long)poolC, entryC, bucket);
        }
        --bucketCount;
    } while (bucketCount);
    return result;
}

// sub_140664d10  name: MemoryLevelManager::HasMemoryToFree  // src: FO4_PDB (MemoryLevelManager::HasMemoryToFree, Diaphora partial match (Local affinity, ratio 0.890), agrees with candidate rank 1)
// sub_140664d10: gated check; returns true early on probe success, else tests a flag byte at g_14219E5E8+0xB8.
bool MemoryLevelManager::HasMemoryToFree(char abInIdle /* name src: FO4_PDB */) {
    SKD_FN(140664d10);
    Opaque_140664d10_ctx* ctx /* src: GUESS (low) */ = (Opaque_140664d10_ctx*)this;
    if (abInIdle) {
        if (GetGlobal_ec890() > 10)
            return true;
    } else if (!sub_140eec870()) {
        return true;
    }
    if (sub_14064f140((*(GarbageCollector**)&g_pGarbageCollector)) || TES_HasCellToFree(g_tes))
        return true;
    return *((char*)((Struct_140664d10_DAT_14219e5e8*)(*(void**)&ModelLoader_pInstance))->unkB8) != 0;
}

// sub_140664d80  name: MemoryLevelManager::BeginMemoryFree  // src: FO4_PDB (MemoryLevelManager::BeginMemoryFree, Diaphora partial match (Same rare KOKA hash, ratio 0.785), agrees with candidate rank 1)
// sub_140664d80 -- scoped-guard ctor: out[1] = (a4 && !self->+0x11 && memory-manager-idle(DAT_14369ac74==0)) ? (sub_140fc7090(DAT_14331f570), 1) : 0;
// if a3: sub_141009cf0(&DAT_143331f40); out[0] = a3.
// static
void MemoryLevelManager::BeginMemoryFree(void* self__p, char* aFreeData /* name src: FO4_PDB */, char abLockRenderer /* name src: FO4_PDB */, char abPauseIOManager /* name src: FO4_PDB */) {
    SKD_FN(140664d80);
    Struct_140664d80_self* self = (Struct_140664d80_self*)self__p;
    char purgeAllowed;  // src: GUESS (medium)
    if (abPauseIOManager != 0 && self->isPauseDisabled == 0) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        if (g_MemoryLevelManager_flag == 0) {
            IOManager_Pause(pIOManager);
            purgeAllowed = 1;
            goto L;
        }
    }
    purgeAllowed = 0;
L:
    aFreeData[1] = purgeAllowed;
    // Lock the renderer only when the guard is active.
    if (abLockRenderer != 0) BSGraphics_Renderer_Lock(BSGraphics_gRenderer);
    *aFreeData = abLockRenderer;
}

// sub_140664e00  name: MemoryLevelManager::EndMemoryFree  // src: FO4_PDB (MemoryLevelManager::EndMemoryFree, exact hash of the masked bytes, unique on both sides)
// sub_140664e00 -- scoped-guard dtor: if out[0] sub_141009d10(&DAT_143331f40); if out[1] sub_140fc70d0(DAT_14331f570).
// static
void MemoryLevelManager::EndMemoryFree(void* ctx__p, char* flags /* src: GUESS (medium) */) {
    SKD_FN(140664e00);
    Opaque_140664e00_ctx* ctx /* src: GUESS (low) */ = (Opaque_140664e00_ctx*)ctx__p;
    // flags[0] and flags[1] record which of the two resources the guard acquired
    if (*flags != 0) BSGraphics_Renderer_Unlock(BSGraphics_gRenderer);
    if (flags[1] != 0) IOManager_Resume(pIOManager);
}
