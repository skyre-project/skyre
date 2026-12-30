// BSCullingProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSCullingProcess.h
#include "polymorphic_object.h"
#include "types/Struct_14021fd70.h"
#include "types/MemoryManager.h"
#include <string.h>
#include <intrin.h>
#include <new>
#include "types/BSCullingProcess.h"
#include "types/NiCullingProcess.h"
#include "types/NiAVObject.h"
#include "types/BSCompoundFrustum.h"
#include "types/NiCamera.h"
#include "types/BSGeometry.h"
#include <stdint.h>
#include <stddef.h>
#include "types/BSPortalSharedNode.h"
#include "types/BSParabolicCullingProcess.h"
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "types/BSMultiBoundOBB.h"
#include "types/NiObject.h"
#include "types/_nested.h"
#include "types/Struct_140ff7c60.h"
#include "types/BSPortalGraph.h"
#include "types/ShadowSceneNode.h"
#include "types/NiNode.h"
#include "types/BSPortal.h"
#include "types/BSPortalGraphEntry.h"
#include "types/TES.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140fee400_bucket: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140fee400_bucket {
    unsigned char _pad_0[0x8];
    void* tailLink;                        // 08  src: GUESS (medium)
    void* tailChunk;                        // 10  src: GUESS (medium)
    void* freeChunks;                        // 18  src: GUESS (medium)
    void* writeCursor;                        // 20  src: GUESS (medium)
    void* readCursor;                        // 28  src: GUESS (medium)
};
}

namespace {
// Struct_14065e610_g_tes: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14065e610_g_tes {
    unsigned char _pad_0[0xA0];
    unsigned char flags;  // A0  src: GUESS (low) (field of TESWorldSpace)
};
}

namespace {
// Struct_140fed6e0_Clear_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140fed6e0_Clear_b {
    unsigned char _pad_0[0x100];
    char* unk100;  // 100
};
static_assert(sizeof(Struct_140fed6e0_Clear_b) == 0x108, "Struct_140fed6e0_Clear_b layout");
}

namespace {
// Struct_140fed6e0_queueData_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fed6e0_queueData_2 {
    unsigned char _pad_0[0x10];
    unsigned char nextEntry[0xFFF0];        // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char pendingRing[0x10010];    // 10000  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char freeRing[0x8];        // 20010  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fed6e0_queueData_2) == 0x20018, "Struct_140fed6e0_queueData_2 layout");
}

namespace {
// Struct_140fed6e0_queueData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fed6e0_queueData {
    unsigned char _pad_0[0x20000];
    unsigned int pendingReadClaim;              // 20000  src: GUESS (low)
    unsigned int pendingReadIndex;              // 20004  src: GUESS (low)
    unsigned int pendingWriteIndex;              // 20008  src: GUESS (low)
    unsigned int pendingWriteClaim;              // 2000C  src: GUESS (low)
    unsigned char _pad_20010[0x10000];
    unsigned int freeReadClaim;              // 30010  src: GUESS (low)
    unsigned int freeReadIndex;              // 30014  src: GUESS (medium)
    unsigned int freeWriteIndex;              // 30018  src: GUESS (medium)
    unsigned int freeWriteClaim;              // 3001C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fed6e0_queueData) == 0x30020, "Struct_140fed6e0_queueData layout");
}

namespace {
// Struct_140fedfc0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fedfc0_this {
    unsigned char _pad_0[0x10140];
    unsigned int pendingQueue;  // 10140  src: GUESS (medium)
    unsigned char _pad_10144[0x1000C];
    unsigned char freeRecordQueue[0x8];  // 20150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fedfc0_this) == 0x20158, "Struct_140fedfc0_this layout");
}

namespace {
// Struct_140fee400_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fee400_this {
    unsigned char _pad_0[0x10140];
    unsigned char pendingQueue[0x10010];    // 10140  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int freeQueue;              // 20150  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fee400_this) == 0x20154, "Struct_140fee400_this layout");
}

namespace {
// Struct_14152b740_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14152b740_this {
    unsigned char _pad_0[0x61];
    unsigned char unk61;  // 61
};
static_assert(sizeof(Struct_14152b740_this) == 0x62, "Struct_14152b740_this layout");
}

namespace {
// Struct_140fed6e0_queueCtrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fed6e0_queueCtrl {
    unsigned char _pad_0[0x10004];
    unsigned char readIndex[0x4];        // 10004  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char writeIndex[0x4];        // 10008  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char writeClaimIndex[0x4];        // 1000C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fed6e0_queueCtrl) == 0x10010, "Struct_140fed6e0_queueCtrl layout");
}

namespace {
// Struct_140fee400_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fee400_entry {
    void* geometry;                        // 00  src: GUESS (low)
    unsigned int index;                 // 08  src: GUESS (low)
    unsigned int appendFlags;                 // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140fee400_entry) == 0x10, "Struct_140fee400_entry layout");
}

namespace {
// Struct_140fedfc0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fedfc0_rec {
    long long visible;                    // 00  src: GUESS (low)
    int alphaGroupIndex;                          // 08  src: GUESS (low)
    unsigned int alphaGroupStopIndex;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fedfc0_rec) == 0x10, "Struct_140fedfc0_rec layout");
}

namespace {
// Struct_140fee400_chunk: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fee400_chunk {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xF8];
    void* next;  // 100  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fee400_chunk) == 0x108, "Struct_140fee400_chunk layout");
}

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" long long* NiCullingProcess_ctor_04740(long long* s, long long owner);  // 140f04740
extern "C" void NiCullingProcess_dtor_04720(void* p);  // 140f04720
extern "C" void BSTSmartPointerArray_dtor_22980(void* p);  // 140222980
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" char DAT_141a6ef90[];
extern "C" char DAT_1420cf7d0[];
namespace {

struct BaseObj {
    char pad[0x128];
    __forceinline BaseObj(long long owner) {
        NiCullingProcess_ctor_04740((long long*)this, owner);
    }
    __forceinline ~BaseObj() {
        NiCullingProcess_dtor_04720(this);
    }
};

struct SubA {
    char pad[0x10];
    __forceinline SubA() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~SubA() { BSTArrayHeapAllocator_dtor(this); }
};

struct SubB {
    char pad[0x8];
    __forceinline SubB() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~SubB() { BSTArrayBase_dtor_e0ca0(this); }
};

struct PairMember {
    SubA a;
    SubB b;
    __forceinline PairMember() : a(), b() {}
    __forceinline ~PairMember() { BSTSmartPointerArray_dtor_22980(this); }
};

struct CullingProcess : BaseObj {
    PairMember m128;
    char body[0x301d8 - 0x140];
    PairMember m301d8;
    unsigned int f301f0;
    unsigned int f301f4;

    __forceinline CullingProcess(long long owner) : BaseObj(owner) {
        *(void**)this = BSCullingProcess_vftable;
    }
};

}
extern "C" {
extern char vtbl_141a6ef90[];  // BSCullingProcess::vftable
void BSTArrayHeapAllocator_Deallocate(void*);
void BSTArrayBase_dtor_e0ca0(void*);
void BSTArrayHeapAllocator_dtor(void*);
void BSCullingProcess_ClearEntries(void*);
void BSTSmartPointerArray_dtor_22980(void*);
void NiCullingProcess_dtor_04720(void*);
}
namespace {
struct Queue {
    char* head;
    Queue* self;
    char* tail;
    char* freeList;
    void* q20;
    char* cursor;
    unsigned count;
};
// Resets the queue to its empty state once the head block is the tail block.
static __forceinline void Reset(Queue* q /* src: GUESS (high) */) {
    q->q20 = 0;
    q->cursor = 0;
    q->self = q;
    q->tail = 0;
}
// Drains the queue, returning each block to the free-block list.
static __forceinline void Clear(Queue* q /* src: GUESS (high) */) {
    while (q->count) {
        q->cursor += 8;
        char** link = (char**)(q->head + 0x100);  // src: GUESS (medium) (block next-link slot)
        if (q->cursor >= (char*)link) {
            char* next = *link;  // src: GUESS (medium) (next block in chain)
            if (q->head == q->tail)
                Reset(q);
            else
                q->cursor = next;
            *link = q->freeList;
            q->freeList = q->head;
            q->head = next;
        }
        q->count += 0xffffffff;
    }
    for (Struct_140fed6e0_Clear_b* b = (Struct_140fed6e0_Clear_b*)q->head; b;) {  // src: GUESS (medium) (block walk cursor)
        char* next = b->unk100;  // src: GUESS (medium) (next block in chain)
        if ((char*)b == q->tail)
            Reset(q);
        else
            q->cursor = next;
        b->unk100 = q->freeList;
        q->freeList = q->head;
        q->head = next;
        b = (Struct_140fed6e0_Clear_b*)next;
    }
    q->self = q;
    q->tail = 0;
    q->q20 = 0;
    q->cursor = 0;
}
struct HeapAlloc {
    Queue** data;
    unsigned cap;
    __forceinline ~HeapAlloc() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArrBase {
    unsigned size;
    __forceinline ~ArrBase() { BSTArrayBase_dtor_e0ca0(this); }
};
struct QueueArr : HeapAlloc, ArrBase {
    __forceinline ~QueueArr() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(this);
            size = 0;
        }
    }
};
struct Base {
    void* vtbl;
    char rest[0x120];
    __forceinline ~Base() { NiCullingProcess_dtor_04720(this); }
};
struct M128 {
    char raw[0x30168 - 0x128];
    __forceinline ~M128() { BSTSmartPointerArray_dtor_22980(this); }
};
struct M30168 {
    char raw[0x28];
    __forceinline ~M30168() { BSCullingProcess_ClearEntries(this); }
};
struct Proc : Base {
    M128 m128;
    M30168 m30168;
    void** owned;
    char pad[0x301d8 - 0x30198];
    QueueArr queues;
    __forceinline ~Proc() {
        vtbl = vtbl_141a6ef90;
        if (owned) ((PolymorphicObject*)owned)->DeletingDtor(1);
        QueueArr& a = queues;  // src: GUESS (medium) (queue array alias)
        if (a.size) {
            Queue** p = a.data;  // src: GUESS (medium) (queue iterator)
            Queue** e = p + a.size;  // src: GUESS (medium) (queue end)
            for (; p != e; ++p) {
                Clear(*p);
                _ReadWriteBarrier();
            }
        }
    }
};
static_assert(__builtin_offsetof(Proc, owned) == 0x30190, "owned");
static_assert(__builtin_offsetof(Proc, queues) == 0x301d8, "queues");
}
extern "C" void BSCompoundFrustum_GetActivePlaneState(BSCompoundFrustum* a, void* buf, unsigned n);  // 140ff91e0
extern "C" void BSCompoundFrustum_SetActivePlaneState(BSCompoundFrustum* a, void* buf, unsigned n);  // 140ff9230
extern "C" long long NiCullingProcess_DoCulling(NiCullingProcess* self, void* node, unsigned int a3);  // 140f049c0
namespace {
typedef void (*ProcFn)(char* self, char* e, unsigned a3);  // owner vtable +0xc0
typedef unsigned char (*TestFn)(char* self, char* data);  // owner vtable +0xe0
typedef void (*EntryFn)(char* self, char* owner, unsigned a3);  // entry vtable +0x1a0

inline void Proc_140feda70(char* a1, char* a2, unsigned a3) { ((ProcFn)(*(const BSCullingProcess_vtbl**)a1)->AppendVirtual)(a1, a2, a3); }  // class: GUESS (confidence: medium) (read, not recorded)
inline unsigned char Test(char* a1, char* a2) { return ((TestFn)(*(const BSCullingProcess_vtbl**)a1)->TestBaseVisibility3)(a1, (char*)&((NiAVObject*)((unsigned*)a2))->worldBound.center.x); }  // class: GUESS (confidence: medium) (read, not recorded)
inline void EntryDispatch(char* a2, char* a1, unsigned a3) { ((EntryFn)(*(const NiAVObject_vtbl**)a2)->OnVisible)(a2, a1, a3); }  // class: GUESS (confidence: medium) (read, not recorded)
}
extern "C" void NiAVObject_Cull(NiAVObject* node, BSCullingProcess* visitor, unsigned int bucketIndex);  // 140ee0f30
// sub_140fedf50: insert object pointer into BSTArray at this+0x128 (index from sub_140ce0a20), addref it.
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocFunctor {
    void* vt;
    void** slot;
};
}
extern "C" void* BSLockFreeQueue_Pop_eef70(void* self);  // 140feef70
extern "C" __int64 BSLockFreeQueue_Push_eee50(unsigned int* ring, s64 value);  // 140feee50
struct IAllocatorFunctor_140fee400;
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* DefaultAllocator_Allocate(Struct_14021fd70* self, unsigned long long size);  // 140ce3e60
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTScatterTable_uint64_t_bool_InsertOrAssign(void* table, const unsigned long long* key, const void* val, void* out);  // 140feeb30
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct ScatterEntry {
    unsigned long long key;
    unsigned long long val;
    ScatterEntry* next;
};
}
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" BSCullingProcess DAT_1433d57a0;
extern "C" long long DAT_143405930;
extern "C" int DAT_143405998;
extern "C" BSParabolicCullingProcess DAT_1434059a0;
extern "C" long long DAT_143435b30;
extern "C" int DAT_143435bd0;
extern "C" void BSCullingProcess_Reset(char* self);  // 140fee050
extern "C" void BSCullingProcess_ProcessNonRecurse(char* self, long long accumulator);  // 140fee1d0
extern "C" void BSCullingProcess_ProcessPendingGeometry(char* self);  // 140fee400
extern "C" void BSCullingProcess_ProcessObjectArray(char* self, long long a2, NiCamera* a3, unsigned char a4, char queueMode);  // 140fee650
extern "C" void* BSGeometryListCullingProcess_SubmitCollectedGeometry(char* a1, NiCullingProcess* cullingProcess, char a3);  // 140ff5c90
extern "C" NiCullingProcess* BSCullingProcess_CopyCullingState(int mode, char* src, char* dst);  // 14152be10
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSCullingProcess_Destroy_BSCullingProcess_On();  // 1417c1d40
extern "C" void BSParabolicCullingProcess_Destroy_BSParabolicCullingProcess_On();  // 1417c1d50
namespace {
struct TagScope_14152b740 {
    unsigned old;
    __forceinline TagScope_14152b740(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14152b740() {
        core1_tlsAllocTag = old;
    }
};
}
namespace {
// Struct_14065e610_v50: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14065e610_v50 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14065e610_v50) == 0xC, "Struct_14065e610_v50 layout");
}
namespace {
// Struct_14065e610_v56: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14065e610_v56 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x130];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* portalList;                       // 138  src: GUESS (low)
    unsigned char _pad_140[0x8];
    unsigned int portalCount;  // 148  src: GUESS (low)
    unsigned char _pad_14C[0x4];
};
static_assert(sizeof(Struct_14065e610_v56) == 0x150, "Struct_14065e610_v56 layout");
}
namespace {
// Struct_14065e610_v49: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14065e610_v49 {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14065e610_v49) == 0x8, "Struct_14065e610_v49 layout");
}
// Opaque_14065e610_slot3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14065e610_slot3;
// Opaque_14065e610_slot3Node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14065e610_slot3Node;
// Opaque_14065e610_v29: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14065e610_v29;
// Opaque_14065e610_v44: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14065e610_v44;
// Opaque_14065e610_v46: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14065e610_v46;
// Opaque_14065e610_v7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14065e610_v7;
// Opaque_14065e610_v9: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14065e610_v9;
namespace {
// Struct_14065e610_v25: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14065e610_v25 {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (low) (field of NiNode)
};
static_assert(sizeof(Struct_14065e610_v25) == 0xF8, "Struct_14065e610_v25 layout");
}
namespace {
// Struct_14065e610_v52: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14065e610_v52 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14065e610_v52) == 0x18, "Struct_14065e610_v52 layout");
}
extern "C" void BSTArray_NiPointer_NiAVObject_Add(void* self, NiAVObject* p);  // 140222820
extern "C" unsigned long long TES_GetWorldSpace(char* a);  // 1401a2610
extern "C" unsigned long long TESWaterSystem_GetWaterRoot(char* a);  // 14052c540
extern "C" NiNode* TESObjectCELL_Get3D(char* cell);  // 1402be360
extern "C" unsigned char BSPortalGraph_IsCompatibleEntry(char* a, char* b);  // 140fdadb0
extern "C" long long BSPortalGraphEntry_SetPortalGraph(BSPortalGraphEntry* self, BSPortalGraph* portalGraph);  // 140fd9760
extern "C" void BSTArray_NiPointer_PushBack_5fba0(void* arr, BSPortalSharedNode* val);  // 14065fba0
extern "C" char** DAT_1434362a0;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" TES* DAT_1432303b8;
extern "C" char* DAT_1421a05e8;
extern "C" char DAT_143436288[];
extern "C" char* DAT_143436270;
extern "C" unsigned DAT_143436268;
namespace {

struct IAllocatorFunctor_14065e610 {
    void* vtbl;
    void* alloc;
};

// BSNode-style child access: child array pointer at +0x118, child count (u16) at +0x122
__forceinline unsigned short Count(char* nArg) {
    NiNode* n = (NiNode*)nArg;
    return n->children.freeIdx;
}
__forceinline char* Child(char* nArg, unsigned i) {
    NiNode* n = (NiNode*)nArg;
    return ((char**)n->children.data)[i];
}
__forceinline bool Culled(char* nArg) {
    NiAVObject* n = (NiAVObject*)nArg;
    return (*(unsigned char*)&n->flags & 1) != 0;
}
__forceinline char* AsNode(char* o) { return (char*)((NiObject*)o)->AsNode(); }  // class: GUESS (confidence: medium) (read, not recorded)

// next round-robin queue slot
__forceinline char* NextSlot(unsigned& n) {
    ++n;
    return (char*)&((Struct_g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator_el*)g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator)[(n % g_BSCullingProcess_GatherRenderableRoots_index)];
}

// ref-counted append of an object to a heap BSTArray slot (data +0, capacity +8, size +0x10)
__forceinline unsigned PushSlot(char* slot, char* obj) {
    IAllocatorFunctor_14065e610 func;
    func.vtbl = ((void**)vtbl_1417e16e8);
    func.alloc = slot;
    unsigned idx = ((unsigned (*)(unsigned* size, void* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&((clib::BSTArray<void*>*)slot)->size, &func, ((clib::BSTArray<void*>*)slot)->capacity, 8);
    func.vtbl = ((void**)vtbl_1417e1408);
    return idx;
}

}
extern "C" void TaskGroupHandle_Wait(void* a);  // 140ebb1d0
extern "C" void sub_140ebb260(void* a);
extern "C" char DAT_14332e2e8[];
extern "C" long long DAT_14332e2c8;
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
// 140ce0c10: src: GUESS (medium) parameter names of BSTArray_ResizeCapacity
namespace {
struct AllocF {
    void** vt;  // src: GUESS (low) allocator vtable pointer
    char* owner;  // src: GUESS (medium) array base address
};
}

// sub_140fed6e0  name: BSCullingProcess::BSCullingProcess  // src: LE_MAP (??0BSCullingProcess@@QAE@PAVNiVisibleArray@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 4.9 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140fed6e0 -- BSCullingProcess constructor
BSCullingProcess* BSCullingProcess::Construct(long long owner /* src: GUESS (medium) */) {
    SKD_FN(140fed6e0);
    __assume(this != nullptr);
    BaseObj* base = new ((void*)this) BaseObj(owner);  // src: GUESS (low)
    *(void**)this = BSCullingProcess_vftable;

    PairMember* objectList = new ((char*)&this->objectArray) PairMember();  // src: GUESS (low)

    Struct_140fed6e0_queueData* queueData = (Struct_140fed6e0_queueData*)&this->cullQueue;  // src: GUESS (low)
    memset(((Struct_140fed6e0_queueData_2*)queueData)->pendingRing, 0, 0x10000);
    _ReadWriteBarrier();
    queueData->pendingReadClaim = 0;
    queueData->pendingWriteIndex = 0;
    queueData->pendingReadIndex = 0;
    queueData->pendingWriteClaim = 0;

    Struct_140fed6e0_queueCtrl* queueCtrl = (Struct_140fed6e0_queueCtrl*)((Struct_140fed6e0_queueData_2*)queueData)->freeRing;  // src: GUESS (low)
    memset(queueCtrl, 0, 0x10000);
    _ReadWriteBarrier();
    queueData->freeReadClaim = 0;
    queueData->freeWriteIndex = 0;
    queueData->freeReadIndex = 0;
    queueData->freeWriteClaim = 0;

    s64 slotCount = 0x1000;  // src: GUESS (medium)
    do {
        int ticket;  // src: GUESS (low)
        do {
            for (;;) {
                ticket = *(volatile int*)&queueCtrl->writeClaimIndex;
                if ((((ticket + 1) ^ *(volatile int*)&queueCtrl->readIndex) & 0x1fff) != 0)
                    break;
                Sleep(0);
            }
        } while (ticket != _InterlockedCompareExchange((volatile long*)&queueCtrl->writeClaimIndex, ticket + 1, ticket));

        *((void**)queueCtrl + (ticket & 0x1fff)) = queueData;

        for (int scanIndex = *(volatile int*)&queueCtrl->writeIndex;  // src: GUESS (low)
             *((void**)queueCtrl + (scanIndex & 0x1fff)) != nullptr;
             scanIndex = *(volatile int*)&queueCtrl->writeIndex) {
            if (*(volatile int*)&queueCtrl->writeIndex == *(volatile int*)&queueCtrl->writeClaimIndex)
                break;
            if (scanIndex != _InterlockedCompareExchange((volatile long*)&queueCtrl->writeIndex, scanIndex + 1, scanIndex))
                break;
        }

        queueData = (Struct_140fed6e0_queueData*)((Struct_140fed6e0_queueData_2*)queueData)->nextEntry;
        --slotCount;
    } while (slotCount);

    *(unsigned long long*)&this->roomSharedMap.capacity = 0;
    this->roomSharedMap.good = 0;
    this->roomSharedMap.sentinel = g_BSCullingProcess_ctor_data;
    this->roomSharedMap.entries = nullptr;
    this->portalGraphEntry = nullptr;
    this->compoundFrustum = nullptr;
    this->cullModeStackIndex = 0;
    *(unsigned short*)&this->recurseToGeometry = 1;

    PairMember* alphaList = new ((char*)&this->alphaGroups) PairMember();  // src: GUESS (low)
    (void)base;
    (void)objectList;
    (void)alphaList;

    this->alphaGroupIndex = -1;
    this->alphaGroupStopIndex = 0;
    return this;
}

// sub_140fed8e0  name: BSCullingProcess::~BSCullingProcess  // src: GUESS (confidence: high) (vtable reset, owned helper, queue teardown)
// sub_140fed8e0 -- BSCullingProcess::~BSCullingProcess(): reset the vtable, delete the owned
//   helper (+0x30190, deleting dtor slot 0), clear every block-linked work queue referenced by the
//   queue array (+0x301d8; each queue: head block +0, self +8, tail block +0x10, free-block list
//   +0x18, +0x20, cursor +0x28, count +0x30; 0x100-byte blocks with the next link at +0x100),
//   then destroy the array, the members at +0x30168 / +0x128 and the base (sub_140f04720).
void BSCullingProcess::Destruct() {
    SKD_FN(140fed8e0);
    Proc* self = (Proc*)this;
    self->Proc::~Proc();
}

// sub_140feda70  name: BSCullingProcess::Process1  // src: COMMONLIB (vtable slot 0x16: void Process1(NiAVObject* a_object, std::int32_t a_alphaGroupIndex) override)
// sub_140feda70 -- dispatch one geometry/pass entry (a2) on the owner's (a1) current mode and flags: calls the owner's
// virtual handlers (+0xc0 process, +0xe0 test) or the entry's own virtual +0x1a0, optionally wrapped in a 0x100-byte
// save/restore of the owner's state (sub_140ff91e0 / sub_140ff9230).
void BSCullingProcess::Process1(NiAVObject* object, unsigned int alphaGroupIndex /* src: GUESS (high) */) {
    SKD_FN(140feda70);
    NiAVObject* entry = object;  // src: GUESS (medium) geometry entry flags at +0xF4
    if (!*(unsigned*)&entry->worldBound.radius && (entry->flags & 0x800) == 0)
        return;

    int mode = (*(int*)&this->cullMode);  // src: GUESS (medium) cull mode
    char recurse = *(char*)&this->recurseToGeometry;  // src: GUESS (medium) recurse-to-geometry flag
    if (mode == 2) {
        if (recurse && *(char*)&this->updateAccumulateFlag)
            entry->flags &= ~0x4000000u;
        return;
    }
    if (mode == 1) {
        if (!recurse) {
            Proc_140feda70((char*)this, (char*)object, alphaGroupIndex);
            return;
        }
        goto LABEL_43;
    }
    {
        unsigned flags = entry->flags;  // src: GUESS (medium) entry flags word
        if ((flags & 0x1000) != 0 && !*(char*)&this->ignorePreprocess && mode != 4) {
            if (!recurse) {
                if ((flags & 0x100000) != 0)
                    return;
                goto LABEL_10;
            }
            if ((flags & 0x100000) != 0) {
                if (*(char*)&this->updateAccumulateFlag)
                    entry->flags = flags & 0xFBFFFFFF;
                return;
            }
            goto LABEL_43;
        }
        BSCompoundFrustum* frustum = this->compoundFrustum;  // src: GUESS (medium) active compound frustum
        if (frustum && frustum->freeOp && mode != 3) {
            if ((flags & 0x800) == 0) {
                unsigned saveBuf[0x100];  // src: GUESS (low) saved owner state; 0x100 DWORDS (retail rsp+0x20 in a 0x420 frame): sub_140ff91e0 stores 1 + one per frustum part
                BSCompoundFrustum_GetActivePlaneState(frustum, saveBuf, 0x100);
                int savedPlanes = this->planes.activePlanes;  // src: GUESS (medium) plane state to restore
                char skipTest = this->compoundFrustum->skipViewFrustum;  // src: GUESS (medium) skipViewFrustum
                if (recurse) {
                    if ((skipTest || Test((char*)this, (char*)object)) && this->compoundFrustum->Process((NiNode*)object)) {
                        EntryDispatch((char*)object, (char*)this, alphaGroupIndex);
                        if (*(char*)&this->updateAccumulateFlag)
                            entry->flags |= 0x4000000u;
                    } else if (*(char*)&this->updateAccumulateFlag) {
                        entry->flags &= ~0x4000000u;
                    }
                } else if ((skipTest || Test((char*)this, (char*)object)) && this->compoundFrustum->Process((NiNode*)object)) {
                    Proc_140feda70((char*)this, (char*)object, alphaGroupIndex);
                }
                BSCompoundFrustum_SetActivePlaneState(this->compoundFrustum, saveBuf, 0x100);
                this->planes.activePlanes = savedPlanes;
                return;
            }
            if (!recurse) {
            LABEL_10:
                Proc_140feda70((char*)this, (char*)object, alphaGroupIndex);
                return;
            }
        LABEL_43:
            EntryDispatch((char*)object, (char*)this, alphaGroupIndex);
            if (*(char*)&this->updateAccumulateFlag)
                entry->flags |= 0x4000000u;
            return;
        }
        bool bypassCull = (flags & 0x800) != 0;  // src: GUESS (low) entry already culled-bypass bit
        if (recurse) {
            if (!bypassCull && this->planes.activePlanes) {
                NiCullingProcess_DoCulling((NiCullingProcess*)this, object, alphaGroupIndex);
                return;
            }
            goto LABEL_43;
        }
        if (bypassCull || !this->planes.activePlanes || Test((char*)this, (char*)object))
            Proc_140feda70((char*)this, (char*)object, alphaGroupIndex);
    }
}

// sub_140fedd70  name: BSCullingProcess::Process  // src: LE_MAP (?Process@BSCullingProcess@@UAEXPBVNiCamera@@PAVNiAVObject@@PAVNiVisibleArray@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: BSCullingProcess::Process2)
// sub_140fedd70: cache node/visitor in object, copy 27-dword block (+0xAC->+0x3C) when flag set, dispatch visitor, restore saved slot.
long long BSCullingProcess::Process2(NiCamera* camera, NiAVObject* scene, void* visibleSet /* src: GUESS (medium) */) {
    SKD_FN(140fedd70);
    long long processResult;  // src: GUESS (low)
    if (camera && scene) {
        this->camera = camera;
        bool recurse = this->recurseToGeometry;  // src: GUESS (medium)
        ((NiCullingProcess*)this)->SetFrustum(&camera->viewFrustum);
        if (this->doCustomCullPlanes) {
            // copy custom cull planes block over the active planes block
            this->planes.cullingPlanes[0].normal.x = this->customCullPlanes.cullingPlanes[0].normal.x;
            this->planes.cullingPlanes[0].normal.y = this->customCullPlanes.cullingPlanes[0].normal.y;
            this->planes.cullingPlanes[0].normal.z = this->customCullPlanes.cullingPlanes[0].normal.z;
            this->planes.cullingPlanes[0].constant = this->customCullPlanes.cullingPlanes[0].constant;
            this->planes.cullingPlanes[1].normal.x = this->customCullPlanes.cullingPlanes[1].normal.x;
            this->planes.cullingPlanes[1].normal.y = this->customCullPlanes.cullingPlanes[1].normal.y;
            this->planes.cullingPlanes[1].normal.z = this->customCullPlanes.cullingPlanes[1].normal.z;
            this->planes.cullingPlanes[1].constant = this->customCullPlanes.cullingPlanes[1].constant;
            this->planes.cullingPlanes[2].normal.x = this->customCullPlanes.cullingPlanes[2].normal.x;
            this->planes.cullingPlanes[2].normal.y = this->customCullPlanes.cullingPlanes[2].normal.y;
            this->planes.cullingPlanes[2].normal.z = this->customCullPlanes.cullingPlanes[2].normal.z;
            this->planes.cullingPlanes[2].constant = this->customCullPlanes.cullingPlanes[2].constant;
            this->planes.cullingPlanes[3].normal.x = this->customCullPlanes.cullingPlanes[3].normal.x;
            this->planes.cullingPlanes[3].normal.y = this->customCullPlanes.cullingPlanes[3].normal.y;
            this->planes.cullingPlanes[3].normal.z = this->customCullPlanes.cullingPlanes[3].normal.z;
            this->planes.cullingPlanes[3].constant = this->customCullPlanes.cullingPlanes[3].constant;
            this->planes.cullingPlanes[4].normal.x = this->customCullPlanes.cullingPlanes[4].normal.x;
            this->planes.cullingPlanes[4].normal.y = this->customCullPlanes.cullingPlanes[4].normal.y;
            this->planes.cullingPlanes[4].normal.z = this->customCullPlanes.cullingPlanes[4].normal.z;
            this->planes.cullingPlanes[4].constant = this->customCullPlanes.cullingPlanes[4].constant;
            this->planes.cullingPlanes[5].normal.x = this->customCullPlanes.cullingPlanes[5].normal.x;
            this->planes.cullingPlanes[5].normal.y = this->customCullPlanes.cullingPlanes[5].normal.y;
            this->planes.cullingPlanes[5].normal.z = this->customCullPlanes.cullingPlanes[5].normal.z;
            this->planes.cullingPlanes[5].constant = this->customCullPlanes.cullingPlanes[5].constant;
            this->planes.activePlanes = this->customCullPlanes.activePlanes;
            this->planes.basePlaneStates = this->customCullPlanes.basePlaneStates;
            this->planes.unk68 = this->customCullPlanes.unk68;
            this->planes.unk6C = this->customCullPlanes.unk6C;
        }
        long long savedVisibleSet = 0;  // src: GUESS (medium)
        if (visibleSet) {
            // swap in the caller's visible set, restored below
            savedVisibleSet = (long long)this->visibleSet;
            this->visibleSet = (NiVisibleArray*)visibleSet;
        }
        if (recurse) {
            NiAVObject_Cull(scene, this, 0xffffffff);
        } else {
            processResult = ((long long (*)(BSCullingProcess*, NiAVObject*, int))(*(const BSCullingProcess_vtbl**)this)->Process1)(this, scene, -1);
        }
        if (visibleSet)
            *(long long*)&this->visibleSet = savedVisibleSet;
    }
    return processResult;  // src: GUESS (low)
}

// sub_140fedf50  name: BSCullingProcess::AppendNonAccum  // src: COMMONLIB (vtable slot 0x19: virtual void AppendNonAccum(NiAVObject& a_object, std::int32_t a_alphaGroupIndex))
long long BSCullingProcess::AppendNonAccum(NiAVObject* object /* src: GUESS (low) */) {
    SKD_FN(140fedf50);
    long long result;  // src: GUESS (medium) (index result, then data pointer)
    try {
        AllocFunctor f;  // src: GUESS (medium) (allocator functor passed to ReserveSlot)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.slot = (void**)&this->objectArray;
        result = BSTArrayBase_AddUninitialized(&this->objectArray.size, (IAllocatorFunctor*)&f,
                                               this->objectArray.capacity, 8);
        if ((unsigned)result != 0xFFFFFFFFu) {
            u64 idx = (unsigned)result;  // src: GUESS (medium) (slot index)
            void** data = (void**)this->objectArray.data;  // src: GUESS (medium) (array storage)
            result = (long long)data;
            data[idx] = object;
            // AddRef the stored object (refcount at +0x08)
            if (object)
                _InterlockedIncrement((volatile long*)(&object->_refCount));
        }
    } catch (...) {
        throw;
    }
    return result;
}

// sub_140fedfc0  name: BSCullingProcess::AppendVirtual  // src: COMMONLIB (vtable slot 0x18: void AppendVirtual(BSGeometry& a_visible, std::int32_t a_alphaGroupIndex) override)
// sub_140fedfc0: if !flag && a3==-1 tail-dispatch virtual +0xC8; else alloc record {a2,a3,cfg} from a1+0x20150 and enqueue into a1+0x10140.
long long BSCullingProcess::AppendVirtual(BSGeometry* visible, int alphaGroupIndex /* src: GUESS (high) */) {
    SKD_FN(140fedfc0);
    // Ungrouped, unindexed geometry goes straight to the virtual non-accumulating path.
    if (!this->isGroupingAlphas && alphaGroupIndex == -1) {
        return ((long long (*)(BSCullingProcess*, BSGeometry*, unsigned int))(*(const BSCullingProcess_vtbl**)this)->AppendNonAccum)(
            this, visible, this->alphaGroupStopIndex);
    }
    Struct_140fedfc0_rec* rec = (Struct_140fedfc0_rec*)BSLockFreeQueue_Pop_eef70(((Struct_140fedfc0_this*)this)->freeRecordQueue);  // src: GUESS (medium) queued record
    rec->visible = (long long)visible;
    rec->alphaGroupIndex = alphaGroupIndex;
    rec->alphaGroupStopIndex = this->alphaGroupStopIndex;
    return BSLockFreeQueue_Push_eee50(&((Struct_140fedfc0_this*)this)->pendingQueue, (s64)rec);
}

// sub_140fee400  name: BSCullingProcess::ProcessPendingGeometry  // src: GUESS (confidence: medium) (tops up alpha-group bucket array, drains pending queue, dispatches negative indices via vtable, appe)
// sub_140fee400: first tops up the bucket table (BSTArray at a1+0x301d8, 0x38-byte bucket objects) until its count (+0x301f0)
// is below the limit (+0x301e8); then drains the pending queue (sub_140feef70 on a1+0x10140): an entry whose index (+8) is
// negative is dispatched through vtable slot +0xc8 (a1, entry[0], entry[+0xc]); otherwise its value is appended to the
// chunked list of bucket[index] (chunks of 0x20 qwords + link, recycled from the bucket's free chain). Each processed
// entry is returned to the pool via sub_140feee50(a1+0x20150, entry).
long long BSCullingProcess::ProcessPendingGeometry() {
    SKD_FN(140fee400);
    BSCullingProcess* const self = this;  // src: GUESS (high) (a1 viewed as the BSCullingProcess)
    void* functorBuf[2];  // src: GUESS (medium) (IAllocatorFunctor_140fee400 vtable + bucket-array pointer)
    clib::BSTArray<void>* bucketArray;  // src: GUESS (medium) (address of alphaGroups BSTArray at +0x301d8)
    void** bucket;  // src: GUESS (medium) (new 0x38-byte bucket object)
    Struct_140fee400_entry* entry;  // src: GUESS (medium) (value returned by the pending-queue pop)
    Struct_140fee400_entry* entryNode;  // src: GUESS (medium) (same entry, kept for the later calls)
    unsigned long long index;  // src: GUESS (high) (entry +8, signed test below)
    Struct_14021fd70* group;  // src: GUESS (medium) (bucket object for index)
    void** chunkTail;  // src: GUESS (low) (current chunk tail cursor)
    Struct_140fee400_chunk* chunk;  // src: GUESS (medium) (chunk being appended to)
    unsigned bucketIndex;  // src: GUESS (medium) (slot returned by sub_140ce0a20)

    if (self->alphaGroupIndex >= (int)self->alphaGroups.size) {
        bucketArray = (clib::BSTArray<void>*)&this->alphaGroups;
        do {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            bucket = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38u, 0, false);
            if (bucket) {
                bucket[0] = 0;
                ((Struct_140fee400_bucket*)bucket)->tailLink = bucket;
                ((Struct_140fee400_bucket*)bucket)->tailChunk = 0;
                ((Struct_140fee400_bucket*)bucket)->freeChunks = 0;
                ((Struct_140fee400_bucket*)bucket)->writeCursor = 0;
                ((Struct_140fee400_bucket*)bucket)->readCursor = 0;
                *((unsigned*)bucket + 0xC) = 0;
            } else {
                bucket = nullptr;
            }
            functorBuf[0] = vtbl_1417e16e8;
            functorBuf[1] = bucketArray;
            bucketIndex = BSTArrayBase_AddUninitialized((unsigned*)&bucketArray->size, (IAllocatorFunctor*)functorBuf, bucketArray->capacity, 8u);
            functorBuf[0] = vtbl_1417e1408;
            ((void**)((*(char**)&bucketArray->data)))[bucketIndex] = bucket;
        } while (self->alphaGroupIndex >= (int)self->alphaGroups.size);
    }

    for (;;) {
        entry = (Struct_140fee400_entry*)BSLockFreeQueue_Pop_eef70(((Struct_140fee400_this*)this)->pendingQueue);
        entryNode = entry;
        if (!entry)
            break;
        index = entry->index;
        if ((int)index <= -1) {
            ((void (*)(void*, void*, unsigned))(*(const BSCullingProcess_vtbl**)(self))->AppendNonAccum)(
                this, entryNode->geometry, entryNode->appendFlags);
            BSLockFreeQueue_Push_eee50(&((Struct_140fee400_this*)this)->freeQueue, (s64)entryNode);
        } else {
            group = (Struct_14021fd70*)((char**)self->alphaGroups.data)[index];
            Struct_140fee400_chunk* groupChunk = (Struct_140fee400_chunk*)group->lastPage;  // src: GUESS (low)
            void** chunkSlot = &group->nextFreeSlot;  // src: GUESS (low)
            chunkTail = chunkSlot;
            if (!groupChunk || (chunk = (Struct_140fee400_chunk*)*chunkSlot, (char*)*chunkSlot == (char*)&groupChunk->next)) {
                chunk = (Struct_140fee400_chunk*)group->freePages;
                if (chunk)
                    group->freePages = chunk->next;
                else
                    chunk = (Struct_140fee400_chunk*)DefaultAllocator_Allocate(group, 0x108);
                chunk->next = 0;
                *(void**)group->pageTailLink = chunk;
                *(void**)&group->pageTailLink = &chunk->next;
                group->lastPage = chunk;
                *chunkSlot = chunk;
                if (!group->firstElement)
                    group->firstElement = chunk;
            }
            *chunkSlot = (void**)chunk + 1;
            ++group->elementCount;
            chunk->entries = entryNode->geometry;
            BSLockFreeQueue_Push_eee50(&((Struct_140fee400_this*)this)->freeQueue, (s64)entryNode);
        }
    }
    return (long long)entry;
}

// sub_140fee7d0  name: BSCullingProcess::AddShared  // src: COMMONLIB (CommonLibSSE-po3)
// Inserts a 64-bit key into the scatter table at +0x30168 if not already present.
bool BSCullingProcess::AddShared(BSPortalSharedNode* key) {
    SKD_FN(140fee7d0);
    TagScope tag(0x1Au);  // src: GUESS (low) allocation tag scope for the table op

    unsigned hash;  // src: GUESS (medium) key hash selects the bucket
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key);

    ScatterEntry* entries = (ScatterEntry*)this->roomSharedMap.entries;
    if (entries) {
        unsigned mask = this->roomSharedMap.capacity - 1;  // src: GUESS (medium) power-of-two bucket mask
        ScatterEntry* entry = &entries[hash & mask];  // src: GUESS (medium) bucket head
        ScatterEntry* sentinel = (ScatterEntry*)this->roomSharedMap.sentinel;  // src: GUESS (medium) end marker
        // Walk the chain; the key is already present if found.
        for (bool done = (entry->next == nullptr); !done; done = (entry == sentinel)) {  // src: GUESS (low) chain-walk termination flag
            if (entry->key == (unsigned long long)key)
                return false;
            entry = entry->next;
        }
    }

    *(unsigned char*)&hash = 1;
    void* dummy;  // src: GUESS (low) unused out-parameter
    BSTScatterTable_uint64_t_bool_InsertOrAssign((char*)SCATTER_BODY(&this->roomSharedMap), &((unsigned long long)key), &hash, &dummy);
    return true;
}

// sub_140fee940  name: BSCullingProcess::TestBaseVisibility3  // src: COMMONLIB (vtable slot 0x1c: [[nodiscard]] virtual bool TestBaseVisibility3(const NiBound& a_bound))
// sub_140fee940: loop over 6 planes at this+0x44, dot-product test vs a2, clear mask bits at this+0x9c, return bool.
unsigned int BSCullingProcess::TestBaseVisibility3(float* bound /* src: GUESS (high) */) {
    SKD_FN(140fee940);
    float* planeData = &this->planes.cullingPlanes[0].normal.z;  // src: GUESS (medium)
    bool inside = true;  // src: GUESS (medium)
    for (unsigned plane = 0; plane < 6; ++plane) {  // src: GUESS (medium)
        if (!inside)
            break;
        int activeMask = this->planes.activePlanes;  // src: GUESS (medium)
        unsigned bit = 1;  // src: GUESS (medium)
        bit <<= plane;
        if (activeMask & (int)bit) {
            float dist = ((planeData[-1] * bound[1] + planeData[-2] * bound[0]) + bound[2] * planeData[0]) - planeData[1];  // src: GUESS (medium)
            int side;  // src: GUESS (low)
            if (dist > -bound[3])
                side = dist >= bound[3];
            else
                side = 2;
            inside = side != 2;
            if (side == 1 && this->enablePlaneOptimization)
                this->planes.activePlanes = activeMask & ~(int)bit;
        }
        planeData += 4;
    }
    return (unsigned int)(bool)(inside);
}

// sub_14152b740  name: BSCullingProcess::Process  // src: COMMONLIB (CommonLibSSE-po3)
// Thread-safe static buffer initialization and mode dispatch under TLS alloc tag 0x20.
void BSCullingProcess::Process(int mode /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14152b740);
    TagScope_14152b740 scope(0x20);  // src: GUESS (medium) (RAII restore of TLS alloc tag)

    if (BSCullingProcess_Process_2b740_guard > boot_tls2a08) {
        crt_Init_thread_header(&BSCullingProcess_Process_2b740_guard);
        if (BSCullingProcess_Process_2b740_guard == -1) {
            g_BSCullingProcess.Construct(0);
            crt_atexit(BSCullingProcess_Destroy_BSCullingProcess_On);
            crt_Init_thread_footer(&BSCullingProcess_Process_2b740_guard);
        }
    }

    char* cullBuffer = (char*)&g_BSParabolicCullingProcess;  // src: GUESS (low) (buffer chosen by flag at +0x5C)
    if (BSCullingProcess_Process_2b740_guard_2 > boot_tls2a08) {
        crt_Init_thread_header(&BSCullingProcess_Process_2b740_guard_2);
        if (BSCullingProcess_Process_2b740_guard_2 == -1) {
            g_BSParabolicCullingProcess.Construct(0);
            crt_atexit(BSParabolicCullingProcess_Destroy_BSParabolicCullingProcess_On);
            crt_Init_thread_footer(&BSCullingProcess_Process_2b740_guard_2);
        }
    }

    if (!*(char*)&this->planes.cullingPlanes[2].normal.x)  // src: GUESS (confidence: medium) (read off the code: member BSCullingProcess)
        cullBuffer = (char*)&g_BSCullingProcess;

    NiCullingProcess* process = BSCullingProcess_CopyCullingState(flags, (char*)this, cullBuffer);  // src: GUESS (low) (returned processor, used for vtbl calls)
    NiAVObject* sceneObject = (NiAVObject*)*(long long*)&this->planes.cullingPlanes[0].normal.y;  // src: GUESS (low) (passed as NiAVObject scene)
    NiCamera* visibleArray = (NiCamera*)(*(long long*)&this->visibleSet);  // src: GUESS (medium) (visibleSet member)

    if (mode == 0) {
        if (visibleArray && sceneObject) {
            process->Process2(visibleArray, sceneObject, 0);
        }
    } else if (mode == 1) {
        BSCullingProcess_ProcessObjectArray((char*)process, *(long long*)&this->planes.cullingPlanes[0].constant, visibleArray, ((Struct_14152b740_this*)this)->unk61, 0);
    } else if (mode == 2) {
        BSGeometryListCullingProcess_SubmitCollectedGeometry(*(char**)&this->frustum.fNear, process, 0);
    }

    if (flags == 0) {
        BSCullingProcess_ProcessNonRecurse((char*)process, *(long long*)this);
        BSCullingProcess_Reset((char*)process);
    } else if (flags == 1) {
        BSCullingProcess_ProcessPendingGeometry((char*)process);
    }

    if (*(long long*)this) {
        g_BSCullingProcess_Process_2b740_qword = 0;
        g_BSCullingProcess_Process_2b740_qword_2 = 0;
    }
}

// sub_140feea50  name: BSCullingProcess::TestBaseVisibility  // src: FO4_PDB (order: between 140fee7d0 and 140fef310; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 20, here 20)
// sub_140feea50: forwards (char*)a1 + 0x3C to vfunc +0x148 on bound
int64_t BSCullingProcess::TestBaseVisibility(BSMultiBoundOBB* bound /* src: GUESS (medium) */) {
    SKD_FN(140feea50);
    return ((int64_t (*)(void*, void*))(*(BSMultiBoundOBB_vtbl**)bound)->WithinFrustum)(bound, &this->planes);
}

// sub_14065e610  name: BSCullingProcess::GatherRenderableRoots  // src: GUESS (confidence: medium) (walks world root children, queues visible objects into round-robin slots, uses cullProcess and porta)
// locals: src: GUESS (confidence: medium) (named from their use)
// Gather the renderable roots for the frame: walks the scene graph under the world node DAT_1420d68b0 (children of the
// first, second and fourth slots, the cell/water children flagged 0x4000000, the object list of the culling process),
// and queues every visible object into the round-robin queue of BSTArray slots (DAT_143436270, stride 0x18,
// DAT_143436268 slots) with sub_140222820 / sub_14065fba0 or a ref-counted push through the heap BSTArray allocator.
// Allocation tag 0x1a for the duration.
// static
void BSCullingProcess::GatherRenderableRoots() {
    SKD_FN(14065e610);
    unsigned* allocTag = &core1_tlsAllocTag;  // src: GUESS (high) TLS allocation tag slot
    unsigned savedTag = *allocTag;  // src: GUESS (high) restored on exit
    *allocTag = 0x1a;

    BSCullingProcess* cullProcess = (BSCullingProcess*)(*g_pBSCullingProcess);  // src: GUESS (medium) culling process from global
    ShadowSceneNode* worldRoot = g_pMainShadowSceneNode;  // src: GUESS (medium) world node root
    BSPortalGraphEntry* portalEntry = (BSPortalGraphEntry*)(*(char**)&cullProcess->portalGraphEntry);  // src: GUESS (medium) portal graph entry of the culling process

    unsigned worldChildCount = Count((char*)worldRoot);  // src: GUESS (medium) child count of world root
    if (worldChildCount) {
        NiAVObject* avObject = (NiAVObject*)Child((char*)worldRoot, 0);
        if (avObject && !Culled((char*)avObject)) {
            BSTArray_NiPointer_NiAVObject_Add(g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator_2, avObject);
            worldChildCount = Count((char*)worldRoot);
        }
    }
    if (worldChildCount > 1) {
        NiAVObject* avObject = (NiAVObject*)Child((char*)worldRoot, 1);
        if (avObject && !Culled((char*)avObject)) {
            BSTArray_NiPointer_NiAVObject_Add(g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator_2, avObject);
            worldChildCount = Count((char*)worldRoot);
        }
    }
    if (worldChildCount > 2) {
        Opaque_14065e610_v7* objectRoot = (Opaque_14065e610_v7*)Child((char*)worldRoot, 2);
        if (objectRoot && !Culled((char*)objectRoot)) {
            Opaque_14065e610_v9* objectRootNode = (Opaque_14065e610_v9*)AsNode((char*)objectRoot);
            if (objectRootNode) {
                unsigned objectRootCount = Count((char*)objectRootNode);
                if (objectRootCount) {
                    NiAVObject* avObject = (NiAVObject*)Child((char*)objectRootNode, 0);
                    if (avObject && !Culled((char*)avObject)) {
                        BSTArray_NiPointer_NiAVObject_Add(g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator_2, avObject);
                        objectRootCount = Count((char*)objectRootNode);
                    }
                }
                if (objectRootCount > 1) {
                    NiAVObject* avObject = (NiAVObject*)Child((char*)objectRootNode, 1);
                    if (avObject && !Culled((char*)avObject)) {
                        BSTArray_NiPointer_NiAVObject_Add(g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator_2, avObject);
                        objectRootCount = Count((char*)objectRootNode);
                    }
                }
                if (objectRootCount > 2) {
                    NiAVObject* avObject = (NiAVObject*)Child((char*)objectRootNode, 2);
                    if (avObject && !Culled((char*)avObject)) {
                        BSTArray_NiPointer_NiAVObject_Add(g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator_2, avObject);
                        objectRootCount = Count((char*)objectRootNode);
                    }
                }
                if (objectRootCount > 3) {
                    NiAVObject* avObject = (NiAVObject*)Child((char*)objectRootNode, 3);
                    if (avObject && !Culled((char*)avObject))
                        BSTArray_NiPointer_NiAVObject_Add(g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator_2, avObject);
                }
            }
        }
    }

    unsigned char visibleUnbound = *(unsigned char*)&portalEntry->visibleUnboundSpace;  // src: GUESS (medium) unbound-space flag
    bool hasRoomCull = TES_GetWorldSpace((char*)g_tes) && (((Struct_14065e610_g_tes*)(TES_GetWorldSpace((char*)g_tes)))->flags & 0x40) != 0;  // src: GUESS (low) room-cull gate
    Opaque_14065e610_slot3* slot3;  // src: GUESS (low) fourth child of world root
    if (Count((char*)worldRoot) > 3)
        slot3 = (Opaque_14065e610_slot3*)Child((char*)worldRoot, 3);
    else
        slot3 = 0;
    Opaque_14065e610_slot3Node* slot3Node = (Opaque_14065e610_slot3Node*)AsNode((char*)slot3);  // src: GUESS (low) node view of slot 3
    Opaque_14065e610_slot3Node* slot3NodeAlias = slot3Node;  // src: GUESS (low) copy of slot3Node
    unsigned queueIdx = 0;  // src: GUESS (medium) round-robin queue cursor

    if (!visibleUnbound) {
        Struct_14065e610_v49* rootQueue = (Struct_14065e610_v49*)g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator;
        Struct_14065e610_v50* waterRoot = (Struct_14065e610_v50*)TESWaterSystem_GetWaterRoot(TESWaterSystem_pInstance);
        unsigned slotIndex = PushSlot((char*)rootQueue, (char*)waterRoot);
        if (slotIndex != 0xFFFFFFFFu) {
            ((char**)rootQueue->entries)[slotIndex] = (char*)waterRoot;
            if (waterRoot)
                _InterlockedIncrement((volatile long*)&waterRoot->refCount);
        }
    } else if (g_tes->interiorCell) {
        unsigned slotCount = Count((char*)slot3Node);
        if (slotCount) {
            NiAVObject* avObject = (NiAVObject*)Child((char*)slot3Node, 0);
            if (avObject && !Culled((char*)avObject)) {
                BSTArray_NiPointer_NiAVObject_Add(g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator + 0x18, avObject);
                slotCount = Count((char*)slot3NodeAlias);
            }
        }
        if (slotCount > 1) {
            NiAVObject* avObject = (NiAVObject*)Child((char*)slot3NodeAlias, 1);
            if (avObject && !Culled((char*)avObject))
                BSTArray_NiPointer_NiAVObject_Add(g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator, avObject);
        }
        NiNode* node = TESObjectCELL_Get3D(((char*)g_tes->interiorCell));
        if (node) {
            Struct_14065e610_v25* interiorNode = (Struct_14065e610_v25*)AsNode((char*)node);
            if (interiorNode) {
                if (!Culled((char*)interiorNode)) {
                    interiorNode->flags |= 0x4000000u;
                    unsigned index = 0;
                    if (Count((char*)interiorNode)) {
                        do {
                            Opaque_14065e610_v44* cellChild = (Opaque_14065e610_v44*)Child((char*)interiorNode, index);
                            if (cellChild && ((index & 0xFFFFFFFAu) != 0 || index == 5)) {
                                Opaque_14065e610_v46* childNode = (Opaque_14065e610_v46*)AsNode((char*)cellChild);
                                if (childNode) {
                                    if (!Culled((char*)childNode)) {
                                        unsigned position = index == 6;
                                        if (position < Count((char*)childNode)) {
                                            do {
                                                NiAVObject* avObject = (NiAVObject*)Child((char*)childNode, position);
                                                if (avObject && !Culled((char*)avObject))
                                                    BSTArray_NiPointer_NiAVObject_Add(NextSlot(queueIdx), avObject);
                                                ++position;
                                            } while (position < Count((char*)childNode));
                                        }
                                    }
                                }
                            }
                            ++index;
                        } while (index < Count((char*)interiorNode));
                    }
                }
            }
        }
    } else if (slot3Node && !Culled((char*)slot3Node)) {
        unsigned index = 0;
        if (Count((char*)slot3Node)) {
            Opaque_14065e610_slot3Node* savedSlot3Node = slot3Node;
            do {
                NiAVObject* avObject = (NiAVObject*)Child((char*)savedSlot3Node, index);
                if (avObject) {
                    Struct_14065e610_v25* slotNode = (Struct_14065e610_v25*)AsNode((char*)avObject);
                    if (slotNode) {
                        if (!Culled((char*)slotNode)) {
                            slotNode->flags |= 0x4000000u;
                            if (index >= 2) {
                                unsigned innerIndex = 0;
                                if (Count((char*)slotNode)) {
                                    do {
                                        NiAVObject* innerChild = (NiAVObject*)Child((char*)slotNode, innerIndex);
                                        if (innerChild && ((innerIndex & 0xFFFFFFFAu) != 0 || innerIndex == 5) && (!hasRoomCull || innerIndex != 2)) {
                                            Opaque_14065e610_v29* innerNode = (Opaque_14065e610_v29*)AsNode((char*)innerChild);
                                            if (innerNode) {
                                                if (!Culled((char*)innerNode)) {
                                                    unsigned position = innerIndex == 6;
                                                    if (position < Count((char*)innerNode)) {
                                                        do {
                                                            NiAVObject* grandChild = (NiAVObject*)Child((char*)innerNode, position);
                                                            if (grandChild && !Culled((char*)grandChild))
                                                                BSTArray_NiPointer_NiAVObject_Add(NextSlot(queueIdx), grandChild);
                                                            ++position;
                                                        } while (position < Count((char*)innerNode));
                                                    }
                                                }
                                            } else if (!Culled((char*)innerChild)) {
                                                BSTArray_NiPointer_NiAVObject_Add(NextSlot(queueIdx), innerChild);
                                            }
                                        }
                                        ++innerIndex;
                                    } while (innerIndex < Count((char*)slotNode));
                                }
                            } else {
                                BSTArray_NiPointer_NiAVObject_Add(g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator, avObject);
                            }
                        }
                    }
                }
                ++index;
            } while (index < Count((char*)savedSlot3Node));
        }
    }

    BSPortalGraphEntry* entryAlias = portalEntry;  // src: GUESS (low) alias of portal entry
    BSPortalGraph* portalGraph = entryAlias->portalGraph;  // src: GUESS (medium) portal graph of the entry
    ShadowSceneNode* worldRootAgain = g_pMainShadowSceneNode;  // src: GUESS (low) reloaded world root
    BSPortalGraph* cellNode = worldRootAgain->portalGraph;  // src: GUESS (medium) current cell node
    bool skipFill = false;
    if (cellNode) {
        if (BSPortalGraph_IsCompatibleEntry((char*)cellNode, (char*)portalEntry))
            skipFill = true;
        else
            worldRootAgain = g_pMainShadowSceneNode;
    }
    if (!skipFill) {
        portalGraph = worldRootAgain->portalGraph;
        BSPortalGraphEntry_SetPortalGraph(portalEntry, portalGraph);
        int cellIdValue;  // src: GUESS (medium) cell id from the cell node
        if (portalGraph)
            cellIdValue = portalGraph->cellID;
        else
            cellIdValue = 0;
        portalEntry->cellId = cellIdValue;
        entryAlias->ClearVisibility();
    }

    if (*(char*)&entryAlias->enableAccumulation) {
        Struct_14065e610_v52* multiBoundRoomAccumList = (Struct_14065e610_v52*)&entryAlias->multiBoundRoomAccumList;
        if (!portalGraph)
            multiBoundRoomAccumList = 0;
        if (multiBoundRoomAccumList) {
            unsigned long long* unk00 = 0;
            if (multiBoundRoomAccumList->count)
                unk00 = (unsigned long long*)multiBoundRoomAccumList->entries;
            while (1) {
                unsigned long long unk10 = multiBoundRoomAccumList->count;
                unsigned long long* arrayEnd = unk10 ? (unsigned long long*)(&((unsigned long long*)multiBoundRoomAccumList->entries)[unk10]) : 0;
                if (unk00 == arrayEnd)
                    break;
                Struct_14065e610_v56* object = (Struct_14065e610_v56*)*unk00;
                if (object) {
                    if (!visibleUnbound || !g_tes->interiorCell) {
                        Struct_14065e610_v49* queueSlot = (Struct_14065e610_v49*)NextSlot(queueIdx);
                        unsigned pushIndex = PushSlot((char*)queueSlot, (char*)object);
                        if (pushIndex != 0xFFFFFFFFu) {
                            ((char**)queueSlot->entries)[pushIndex] = (char*)object;
                            _InterlockedIncrement((volatile long*)&object->refCount);
                        }
                    }
                    if (object->portalCount) {
                        unsigned long long* unk138 = (unsigned long long*)object->portalList;
                        if (unk138) {
                            do {
                                unsigned long long* portalSlot = unk138 + 2;
                                unk138 = (unsigned long long*)*unk138;
                                BSPortal* portal = (BSPortal*)(*portalSlot);
                                if (portal) {
                                    if (cullProcess->AddShared((BSPortalSharedNode*)*(unsigned long long*)&portal->sharedGeometry)) {
                                        BSPortalSharedNode* portalSharedNode = (BSPortalSharedNode*)(*(char**)&portal->sharedGeometry);
                                        if (portalSharedNode) {
                                            Struct_140ff7c60* sharedCompoundFrustum = (Struct_140ff7c60*)g_pMainShadowSceneNode->BuildSharedCompoundFrustum(cullProcess, portal);
                                            if (sharedCompoundFrustum) {
                                                portalEntry->AddVisibilityToMap((BSMultiBoundRoom*)*(void**)&portal->sharedGeometry, sharedCompoundFrustum);
                                                BSTArray_NiPointer_PushBack_5fba0(NextSlot(queueIdx), portalSharedNode);
                                            }
                                        }
                                    }
                                }
                            } while (unk138);
                        }
                    }
                }
                ++unk00;
            }
        }
        if (visibleUnbound) {
            if (portalGraph) {
                unsigned long long* head = (unsigned long long*)portalGraph->portals.head;
                while (head) {
                    unsigned long long* portalLink = head + 2;
                    head = (unsigned long long*)*head;
                    BSPortal* portal = (BSPortal*)*portalLink;
                    if (portal && cullProcess->AddShared(portal->sharedGeometry) && portal->sharedGeometry)
                        BSTArray_NiPointer_PushBack_5fba0(NextSlot(queueIdx), portal->sharedGeometry);
                }
            }
        }
    }

    unsigned worldChildCount2 = Count((char*)worldRoot);  // src: GUESS (low) child count after the cell pass
    if (worldChildCount2 > 6) {
        NiAVObject* avObject = (NiAVObject*)Child((char*)worldRoot, 6);
        if (avObject && !Culled((char*)avObject)) {
            BSTArray_NiPointer_NiAVObject_Add(g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator_2, avObject);
            worldChildCount2 = Count((char*)worldRoot);
        }
    }
    if (worldChildCount2 > 7) {
        NiAVObject* avObject = (NiAVObject*)Child((char*)worldRoot, 7);
        if (avObject && !Culled((char*)avObject))
            BSTArray_NiPointer_NiAVObject_Add(g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator_2, avObject);
    }
    *allocTag = savedTag;
}

// sub_140feea70  name: BSCullingProcess::TakeCachedInstance  // src: GUESS (confidence: medium) (returns the cached global pointer and clears it after two table-driven calls)
// sub_140feea70: call sub_140ebb1d0/sub_140ebb260 on table DAT_14332e2e8, then return and zero DAT_14332e2c8
// static
BSCullingProcess* BSCullingProcess::TakeCachedInstance() {
    SKD_FN(140feea70);
    BSCullingProcess* cullProcess;  // src: GUESS (medium) pointer cached in DAT_14332e2c8, taken and cleared
    TaskGroupHandle_Wait(g_BSCullingProcess_data);
    sub_140ebb260(g_BSCullingProcess_data);
    cullProcess = (BSCullingProcess*)g_BSCullingProcess_pBSCullingProcess;
    g_BSCullingProcess_pBSCullingProcess = 0;
    return cullProcess;  // src: GUESS (low)
}

// sub_140ff5cc0  name: BSCullingProcess::ReserveObjectArray  // src: GUESS (confidence: medium) (grows BSTArray at self+0x128 to fixed 0x8000 request; called from geometry-list Init)
// sub_140ff5cc0: calls sub_140ce0c10 on the array at a1+0x130 with a stack BSTArray allocator functor (req 0x8000, extra 8).
unsigned char BSCullingProcess::ReserveObjectArray() {
    SKD_FN(140ff5cc0);
    AllocF allocator;  // src: GUESS (medium) stack BSTArray allocator functor
    allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.owner = (char*)&this->objectArray;  // same address as this+0x128
    try {
        return BSTArrayBase_SetAllocSize(&this->objectArray.size, &allocator, this->objectArray.capacity, 0x8000u, 8);
    } catch (...) {
        throw;
    }
}
