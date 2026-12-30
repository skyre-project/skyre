// AStarSearch: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AStarSearch.h
#include "types/BSPathSmootherPOVSearch.h"
#include "types/BSNavmeshInfoSearch.h"
#include "types/AStarSearch.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
}

namespace {
// Struct_1404e8ee0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e8ee0_this {
    unsigned char _pad_0[0x158];
    unsigned char unk158;               // 158
};
static_assert(sizeof(Struct_1404e8ee0_this) == 0x159, "Struct_1404e8ee0_this layout");
}

namespace {
// Struct_1411c9180_self_2: the part of an object this function uses; src: SHAPE (a view, used as AStarSearch by the code it comes from or goes to, field names from there)
struct Struct_1411c9180_self_2 {
    unsigned char _pad_0[0x4C];
    unsigned char nodeMapCapacity[0x4];           // 4C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411c9180_self_2) == 0x50, "Struct_1411c9180_self_2 layout");
}

namespace {
// Struct_1411c9180_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c9180_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char nodeHeap[0x44];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of AStarSearch)
    unsigned char _pad_4C[0x2C];
    unsigned char openNodeBuckets[0x170];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of AStarSearch)
    unsigned char connectedNodes[0x8];          // 1E8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk1F0;               // 1F0
    unsigned char _pad_1F1[0x7];
};
static_assert(sizeof(Struct_1411c9180_self) == 0x1F8, "Struct_1411c9180_self layout");
}

namespace {
// Struct_1411c9180_sentinel: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411c9180_sentinel {
    void* unk00;                        // 00
    void* sentinel;                        // 08  src: GUESS (low)
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1411c9180_sentinel) == 0x38, "Struct_1411c9180_sentinel layout");
}
extern "C" char DAT_1418ddd00[];
extern "C" char DAT_1420b32bc[];
extern "C" void* crt_memset(void* dest, int Val, size_t Size);  // 1415a97f8
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" void ReleaseSlotArray_e5b10(void* p);  // 1404e5b10
extern "C" long long BSScrapHeap_Clear(void* self);  // 1404e59e0
#define EHCALL(x) try { x; } catch (...) { throw; }
extern "C" char DAT_1418de218[];
extern "C" char DAT_1420b32c0[];
extern "C" void BSTArray_ClearAndFree_e93e0(void* p);  // 1404e93e0
extern "C" long long BSSmallBlockAllocator_Reset_e92b0(void* p);  // 1404e92b0
extern "C" char DAT_1418de5f0[];
extern "C" void BSSmallBlockAllocator_Reset_ebca0(void* self);  // 1404ebca0
extern "C" void EntryArray_Clear(char* self);  // 1404ebdd0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141abcd38[];
extern "C" char DAT_1420d3dd8[];
extern "C" void ClearCountedArray_c9460(void* p);  // 1411c9460
extern "C" long long sub_1411c9310(void* p);
extern "C" char vtbl_141acaac8[];
extern "C" char DAT_1420d4ba0[];
namespace {
struct BasePart {
    char pad[0x130];
    __forceinline BasePart() {
        *(void**)this = vtbl_141acaac8;
        char* p = (char*)this + 8;
        *(uint64_t*)(p + 0x00) = 0;
        *(void**)(p + 0x08) = p;
        *(uint64_t*)(p + 0x10) = 0;
        *(uint64_t*)(p + 0x18) = 0;
        *(uint64_t*)(p + 0x20) = 0;
        *(uint64_t*)(p + 0x28) = 0;
        *(uint32_t*)(p + 0x30) = 0;
        *(uint64_t*)((char*)this + 0x4C) = 0;
        *(uint32_t*)((char*)this + 0x54) = 0;
        *(void**)((char*)this + 0x58) = g_BSPathSmootherPOVSearch_ctor_data;
        *(uint64_t*)((char*)this + 0x68) = 0;
        *(uint32_t*)((char*)this + 0x70) = 0xBF800000u;
        _ReadWriteBarrier();
        memset((char*)this + 0x78, 0, 0xA0);
        _ReadWriteBarrier();
        *(uint64_t*)((char*)this + 0x118) = 0;
        *(uint64_t*)((char*)this + 0x120) = 0;
        *(uint64_t*)((char*)this + 0x128) = 0;
    }
    ~BasePart() { ((void (*)(void*))crt_memset)(this); }
};

struct SubPart {
    uint32_t flag;
    char pad[0x64];
    char inner[8];
    __forceinline SubPart() {
        flag = 0x80000000u;
        BSTArrayBase_ctor(inner);
    }
    ~SubPart() { ((void (*)(void*))crt_memset)(this); }
};

struct FullObj : BasePart {
    SubPart sub;
    uint8_t tail;
    __forceinline FullObj() : BasePart(), sub(), tail(0) {}
};
}
extern "C" char DAT_141acaac8[];
extern "C" void ClearEntryTable(void* p);  // 14123de70
extern "C" long long sub_14123dd40(void* p);

// sub_1404e5840  name: AStarSearch::AStarSearch  // src: GUESS (confidence: high) (Writes vtable pointer and zeroes members in place, returns self; folder is AStarSearch, so it is the)
// Constructs AStarSearch<ParentSpaceNode,TeleportLink,1> in place at a1 and returns a1.
AStarSearch* AStarSearch::Construct_1404e5840() {
    SKD_FN(1404e5840);
    try {
        (*(void**)this) = AStarSearch_ParentSpaceNode_TeleportLink_1_vftable;
        this->nodeHeap = 0;
        // this-referential list head: empty list points to itself
        *(char**)&this->nodePageTailLink = (char*)&this->nodeHeap;
        this->currentNodePage = 0;
        this->freeNodePages = 0;
        this->nextNodeSlot = 0;
        this->oldestNodeSlot = 0;
        this->allocatedNodeCount = 0;
        *(uint64_t*)&this->nodeMapCapacity = 0;
        this->nodeMapGood = 0;
        *(char**)&this->nodeMapSentinel = g_TeleportDoorSearch_ctor_data;
        this->nodeMapEntries = 0;
        this->searchQueueMaxFitness = 0xBF800000u;  // float -1.0f
        crt_memset(&this->openNodeBuckets, 0, 0xA0);  // src: GUESS (low) (zero-fill of a 0xA0-byte block, likely memset)
        this->bestNodeSoFar = 0;
        this->lastSearchedNode = 0;
        this->startAStarNode = 0;
        this->connectedNodesCapacity = 0x80000000u;
        BSTArrayBase_ctor((char*)&this->connectedNodesSize);  // src: GUESS (low)
        this->isRunningInTasklet = 0;
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1404e5920  name: AStarSearch::~AStarSearch  // src: GUESS (confidence: medium) (resets vtable to class, frees owned buffer, then member and base cleanup calls)
// AStarSearch<ParentSpaceNode,TeleportLink,1> dtor body: reset vtable, release owned buffer, then member/base cleanup.
long long AStarSearch::Destruct_1404e5920() {
    SKD_FN(1404e5920);
  EHCALL((*(void**)this) = (void*)AStarSearch_ParentSpaceNode_TeleportLink_1_vftable);
  char* buffer;  // src: GUESS (low) (heap buffer pointer or inline storage, chosen by flag at +0x130)
  if (this->connectedNodesCapacity >= 0)
    buffer = (char*)(*(void**)&this->connectedNodesData);
  else
    buffer = (char*)&this->connectedNodesData;
  char* cleanupTarget;  // src: GUESS (low) (sub-object passed to sub_140ce0ca0)
  if (buffer) {
    EHCALL(BSTSmallArrayHeapAllocatorCore_Deallocate((int*)&this->connectedNodesCapacity));
    cleanupTarget = (char*)&this->connectedNodesSize;
    this->connectedNodesSize = 0;
  } else {
    cleanupTarget = (char*)&this->connectedNodesSize;
  }
  EHCALL(BSTArrayBase_dtor_e0ca0(cleanupTarget));
  EHCALL(ReleaseSlotArray_e5b10((char*)this->nodeMap));
  return BSScrapHeap_Clear(&this->nodeHeap);
}

// sub_1404e8ee0  name: AStarSearch::AStarSearch  // src: GUESS (confidence: high) (Constructor-shaped: sets vtable, zeroes fields, memsets search block at +0x78, returns self)
// sub_1404e8ee0: cloned from sub_1404eb9c0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1404e8ee0: AStarSearch<BSFastNavmeshTriLocation,void*,3> constructor (inits fields, memset 0xA0 at +0x78, sub_140ce0970 at +0x150)
AStarSearch* AStarSearch::Construct_1404e8ee0() {
    SKD_FN(1404e8ee0);
    try {
        (*(void**)this) = AStarSearch_BSFastNavmeshTriLocation_BSFastNavmeshEdgeHandle_3_vftable;
        this->nodeHeap = 0;
        *(char**)&this->nodePageTailLink = (char*)&this->nodeHeap;
        this->currentNodePage = 0;
        this->freeNodePages = 0;
        this->nextNodeSlot = 0;
        this->oldestNodeSlot = 0;
        this->allocatedNodeCount = 0;
        *(unsigned long long*)&this->nodeMapCapacity = 0;
        this->nodeMapGood = 0;
        *(void**)&this->nodeMapSentinel = g_NavMeshSearchClosePoint_ctor_data;
        this->nodeMapEntries = 0;
        this->searchQueueMaxFitness = 0xBF800000u;
        // zero the 0xA0-byte search state block at +0x78
        crt_memset(&this->openNodeBuckets, 0, 0xA0u);  // src: GUESS (low)
        this->bestNodeSoFar = 0;
        this->lastSearchedNode = 0;
        this->startAStarNode = 0;
        this->connectedNodesCapacity = 0x80000000u;
        BSTArrayBase_ctor((char*)&this->connectedNodesCount);  // src: GUESS (low)
        ((Struct_1404e8ee0_this*)this)->unk158 = 0;
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1404e91f0  name: AStarSearch<BSFastNavmeshTriLocation,BSFastNavmeshEdgeHandle,3>::~AStarSearch<BSFastNavmeshTriLocation,BSFastNavmeshEdgeHandle,3>  // src: FO4_PDB (AStarSearch<BSFastNavmeshTriLocation,BSFastNavmeshEdgeHandle,3>::~AStarSearch<BSFastNavmeshTriLocation,BSFastNavmeshEdgeHandle,3>, confidence: high; stands at the same place in 4 paired functions; 5 neighbours of the same source file paired; size 1.2; callees same 1, other 0)
// AStarSearch<BSFastNavmeshTriLocation,BSFastNavmeshEdgeHandle,3> teardown (sub_1404e91f0)
long long AStarSearch::Destruct_1404e91f0() {
    SKD_FN(1404e91f0);
    try {
        (*(void**)this) = AStarSearch_BSFastNavmeshTriLocation_BSFastNavmeshEdgeHandle_3_vftable;
        struct Arr { int n; int pad; char* p; };
        Arr* arr = (Arr*)&this->connectedNodesCapacity;  // src: GUESS (medium) node array embedded at +0x130
        char* data = (char*)&arr->p;  // src: GUESS (medium) pointer to the active buffer
        // A negative count means the buffer is inline, so the active buffer is &arr->p.
        if (arr->n >= 0)
            data = arr->p;
        if (data) {
            BSTSmallArrayHeapAllocatorCore_Deallocate((int*)arr);
            this->connectedNodesCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->connectedNodesCount);
        BSTArray_ClearAndFree_e93e0(this->nodeMap);
        return BSSmallBlockAllocator_Reset_e92b0(&this->nodeHeap);
    } catch (...) {
        throw;
    }
}

// sub_1404ebaa0  name: AStarSearch<BSFastNavmeshTriLocation,void * __ptr64,3>::~AStarSearch<BSFastNavmeshTriLocation,void * __ptr64,3>  // src: FO4_PDB (AStarSearch<BSFastNavmeshTriLocation,void * __ptr64,3>::~AStarSearch<BSFastNavmeshTriLocation,void * __ptr64,3>, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.2; callees same 2, other 0)
// AStarSearch<BSFastNavmeshTriLocation,void*,3> dtor body: vtable reset, conditional teardown, base dtor tail call.
void AStarSearch::Destruct_1404ebaa0() {
    SKD_FN(1404ebaa0);
    *(void**)this = AStarSearch_BSFastNavmeshTriLocation_void_Ptr_3_vftable;
    // Pick the inline buffer unless the flag at +0x130 says the data lives on the heap.
    char* storage = (char*)&this->connectedNodesData;  // src: GUESS (medium)
    if (this->connectedNodesCapacity >= 0)
        storage = (char*)(*(void**)&this->connectedNodesData);
    if (storage) {
        BSTSmallArrayHeapAllocatorCore_Deallocate(&this->connectedNodesCapacity);
        this->connectedNodesCount = 0;
    }
    try { BSTArrayBase_dtor_e0ca0(&this->connectedNodesCount); } catch (...) { throw; }
    try { EntryArray_Clear((char*)this->nodeMap); } catch (...) { throw; }
    BSSmallBlockAllocator_Reset_ebca0(&this->nodeHeap);
}

// sub_1404ebe90  name: AStarSearch<BSFastNavmeshTriLocation,void * __ptr64,3>::`scalar deleting destructor'  // src: FO4_PDB (AStarSearch<BSFastNavmeshTriLocation,void * __ptr64,3>::`scalar deleting destructor', vtable sim 0.74)
// sub_1404ebe90: deleting-dtor style wrapper: run dtor sub_1404ebaa0, then sized free (0x160) if flag bit0 set; returns this.
AStarSearch* AStarSearch::DeletingDtor_BSFastNavmeshTriLocation_Void(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404ebe90);
    // bit0 of flags requests the sized free after the destructor
    this->Destruct_1404ebaa0();  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x160);
    return this;  // src: GUESS (low)
}

// sub_1411c9180  name: AStarSearch::AStarSearch  // src: GUESS (confidence: high) (Header comment names the AStarSearch template constructor; body initializes vtable and fields)
// AStarSearch<BSNavmeshInfo const*, BSTSmartPointer<BSPathingDoor>, 22> constructor
AStarSearch* AStarSearch::Construct_1411c9180() {
    SKD_FN(1411c9180);
    Struct_1411c9180_self* self /* src: GUESS (high) */ = (Struct_1411c9180_self*)this;
    try {
        self->vtbl = AStarSearch_BSPathingDoor_BSTSmartPointerIntrusiveRefCount_22_vftable;
        Struct_1411c9180_sentinel* sentinel = (Struct_1411c9180_sentinel*)&self->nodeHeap;  // src: GUESS (medium) self-linked list head at +8
        sentinel->unk00 = 0;
        sentinel->sentinel = sentinel;
        sentinel->unk10 = 0;
        sentinel->unk18 = 0;
        sentinel->unk20 = 0;
        sentinel->unk28 = 0;
        sentinel->unk30 = 0;
        *(unsigned long long*)((Struct_1411c9180_self_2*)self)->nodeMapCapacity = 0;
        this->nodeMapGood = 0;
        *(void**)&this->nodeMapSentinel = g_BSNavmeshInfoSearch_ctor_data;
        *(void**)&this->nodeMapEntries = 0;
        this->searchQueueMaxFitness = 0xBF800000u;  // float -1.0f
        crt_memset(&self->openNodeBuckets, 0, 0xA0u);  // zero-fill 160-byte block (src: GUESS (low))
        *(void**)&this->bestNodeSoFar = 0;
        *(void**)&this->lastSearchedNode = 0;
        *(void**)&this->startAStarNode = 0;
        this->connectedNodesCapacity = 0x80000000u;
        BSTArrayBase_ctor((char*)&self->connectedNodes);  // src: GUESS (low)
        self->unk1F0 = 0;
    } catch (...) {
        throw;
    }
    return (AStarSearch*)self;  // src: GUESS (low)
}

// sub_1411c9260  name: AStarSearch::~AStarSearch  // src: GUESS (confidence: medium) (sets vptr, frees small-buffer array at +0x130, runs member dtors, tail-calls base dtor at +8)
// AStarSearch<BSNavmeshInfo const*, BSTSmartPointer<BSPathingDoor>, 22> dtor body: set vptr, release the
// small-buffer array at +0x130 if it owns storage, run member dtors, tail-call the base dtor at +8.
long long AStarSearch::Destruct_1411c9260() {
    SKD_FN(1411c9260);
    try {
        *(void**)this = AStarSearch_BSPathingDoor_BSTSmartPointerIntrusiveRefCount_22_vftable;
        // Inline buffer is at +0x138; use the heap pointer stored there when the flag at +0x130 is non-negative.
        char* arrData = (char*)&this->connectedNodesData;  // src: GUESS (medium)
        if (this->connectedNodesCapacity >= 0)
            arrData = (char*)(*(void**)&this->connectedNodesData);
        if (arrData) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(&this->connectedNodesCapacity);
            static_cast<BSNavmeshInfoSearch*>(this)->connectionCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&static_cast<BSNavmeshInfoSearch*>(this)->connectionCount);
        ClearCountedArray_c9460(this->nodeMap);
    } catch (...) {
        throw;
    }
    return sub_1411c9310(&this->nodeHeap);
}

// sub_14123d990  name: AStarSearch::AStarSearch  // src: GUESS (confidence: high) (placement-new constructor in AStarSearch folder; builds base and sub-part members, comment names the)
// Constructs AStarSearch<BSPathSmootherPOVNode,BSPathSmootherPOVLink,12>
void* AStarSearch::Construct_14123d990() {
    SKD_FN(14123d990);
    __assume(this != 0);
    return new ((void*)this) FullObj();
}

// sub_14123dab0  name: AStarSearch<BSPathSmootherPOVNode,BSPathSmootherPOVLink,12>::~AStarSearch<BSPathSmootherPOVNode,BSPathSmootherPOVLink,12>  // src: FO4_PDB (AStarSearch<BSPathSmootherPOVNode,BSPathSmootherPOVLink,12>::~AStarSearch<BSPathSmootherPOVNode,BSPathSmootherPOVLink,12>, confidence: medium; stands at the same place in 1 paired function; 4 neighbours of the same source file paired; size 1.2; callees same 2, other 0)
// sub_14123dab0: AStarSearch<BSPathSmootherPOVNode,BSPathSmootherPOVLink,12> teardown
// (vtable set, conditional release of the open-list storage, member cleanups, base-class tail call)
long long AStarSearch::Destruct_14123dab0() {
    SKD_FN(14123dab0);
    (*(void**)this) = AStarSearch_BSPathSmootherPOVNode_BSPathSmootherPOVLink_12_vftable;
    char* storage = (char*)&this->connectedNodesData;  // src: GUESS (low) (open-list storage pointer, inline buffer by default)
    if (this->connectedNodesCapacity >= 0)
        storage = (char*)(*(void**)&this->connectedNodesData);
    int* openCount = (int*)&static_cast<BSPathSmootherPOVSearch*>(this)->connectedNodeCount;  // src: GUESS (low) (counter cleared after storage release)
    if (storage) {
        EHCALL(BSTSmallArrayHeapAllocatorCore_Deallocate((int*)&this->connectedNodesCapacity));
        *openCount = 0;
    }
    EHCALL(BSTArrayBase_dtor_e0ca0(openCount));
    EHCALL(ClearEntryTable((char*)this->nodeMap));
    return sub_14123dd40(&this->nodeHeap);
}
