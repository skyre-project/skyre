// VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor.h
#include "types/MemoryManager.h"
#include "types/BSNavmesh.h"
#include "types/ScrapHeap.h"
#include "types/VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor.h"
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* functor, unsigned cap, unsigned elem);  // 140ce0a20
extern "C" bool BSNavmeshMath_DoCircleAndSegmentIntersect(float* a1, float a2, float* a3, float* a4);  // 1411fc300
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" unsigned* BSTArrayBase_ctor(unsigned* a);  // 140ce0970
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void* alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void ScrapHeap_Deallocate(void* self, unsigned long long p);  // 140cdfc60
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* count, void* alloc, char* data, unsigned cap, unsigned index, int elem);  // 140ce0ab0
extern "C" char BSTArrayBase_InitialReserve(void* sizep, void* functor, unsigned n, unsigned elem);  // 140ce09f0
extern "C" bool BSNavmesh_GetEdgeVertices_df6e0(BSNavmesh* self, unsigned triangleIndex, unsigned long long cornerIndex, unsigned short* o1, unsigned short* o2);  // 1411df6e0
extern "C" bool BSNavmeshMath_IsPointLeft(float* a, float* b, float* c);  // 1411f8bc0
extern "C" char vtbl_1417efb40[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void BSPathing_EdgeFoundVisitor_dtor_be700(void** a);  // 1411be700
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

namespace open_edges {

const unsigned int kNone = 0xFFFFFFFF;

template <class T>
struct ScrapArray {  // BSScrapArray<T>
    struct Allocator {
        void* vtbl;
        void* array;
    };
    void* allocator;
    T* data;
    unsigned int capacity;
    unsigned int unk14;
    unsigned int size;
    unsigned int unk1C;

    __forceinline T* AddPlace() {
        Allocator adding = {vtbl_1417efb40, this};
        const unsigned int index = BSTArrayBase_AddUninitialized(&size, &adding, capacity, sizeof(T));
        return index != kNone ? &data[index] : nullptr;
    }
    __forceinline bool Reserve(unsigned int needed) {
        Allocator growing = {vtbl_1417efb40, this};
        return capacity >= needed || BSTArrayBase_SetAllocSize(&size, &growing, capacity, needed, sizeof(T));
    }
    __forceinline void RemoveAt(unsigned int index) {
        const unsigned int numAfter = size - index - 1;
        const unsigned int numToMove = numAfter < 1 ? numAfter : 1;  // the last one takes the place
        BSTArrayBase_MoveItems(&size, (char*)data, index, size - numToMove, numToMove, sizeof(T));
        --size;
    }
};

struct Vertex {
    BSNavmesh* navmesh;
    unsigned short index;
    __forceinline void Set(BSNavmesh* mesh, unsigned short vertex) {
        navmesh = mesh;
        index = vertex;
    }
    __forceinline bool Is(const BSNavmesh* mesh, unsigned short vertex) const { return navmesh == mesh && index == vertex; }
};

struct Chain : ScrapArray<Vertex> {
    __forceinline void Add(BSNavmesh* navmesh, unsigned short vertex) {
        if (Vertex* const place = AddPlace())
            place->Set(navmesh, vertex);
    }
    __forceinline void AddInFront(BSNavmesh* navmesh, unsigned short vertex) {
        Allocator adding = {vtbl_1417efb40, this};
        if (BSTArrayBase_InsertUninitialized(&size, &adding, (char*)data, capacity, 0, sizeof(Vertex)))
            data[0].Set(navmesh, vertex);
    }
    __forceinline void AddAll(const Chain& other) {
        if (!Reserve(other.size + size))
            return;
        const Vertex* const end = other.data + other.size;
        for (const Vertex* vertex = other.data; vertex != end; ++vertex)
            Add(vertex->navmesh, vertex->index);
    }
};

typedef ScrapArray<Chain*> Chains;

__forceinline void KeepNavmesh(ScrapArray<BSNavmesh*>& used, BSNavmesh* navmesh) {
    BSNavmesh** const place = used.AddPlace();
    if (!place)
        return;
    *place = navmesh;
    if (navmesh)
        _InterlockedIncrement((volatile long*)&navmesh->_refCount);
}

__forceinline unsigned int FindEndingAt(const Chains& chains, const BSNavmesh* navmesh, unsigned short vertex) {
    for (unsigned int i = 0; i < chains.size; ++i) {
        const Chain& chain = *chains.data[i];
        if (chain.data[chain.size - 1].Is(navmesh, vertex))
            return i;
    }
    return kNone;
}

__forceinline unsigned int FindStartingAt(const Chains& chains, const BSNavmesh* navmesh, unsigned short vertex) {
    for (unsigned int i = 0; i < chains.size; ++i)
        if (chains.data[i]->data[0].Is(navmesh, vertex))
            return i;
    return kNone;
}

// A chain lies on the scrap heap of its thread, behind a pointer to that heap.
struct ChainBlock {
    ScrapHeap* heap;
    Chain chain;
};

__forceinline Chain* NewChain() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* const heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
    ChainBlock* const block = (ChainBlock*)heap->Allocate(sizeof(ChainBlock), 8);
    if (!block)
        return nullptr;
    block->heap = heap;
    Chain& chain = block->chain;
    chain.allocator = nullptr;
    chain.data = nullptr;
    chain.capacity = 0;
    BSTArrayBase_ctor(&chain.size);
    Chain::Allocator reserving = {vtbl_1417efb40, &chain};
    BSTArrayBase_InitialReserve(&chain.size, &reserving, 32, sizeof(Vertex));
    return &chain;
}

__forceinline void Delete(Chain* chain) {
    if (!chain)
        return;
    if (chain->data) {
        BSScrapArrayAllocator_Deallocate(chain);
        chain->size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&chain->size);
    ChainBlock* const block = (ChainBlock*)((char*)chain - offsetof(ChainBlock, chain));
    ScrapHeap_Deallocate(block->heap, (unsigned long long)block);
}

}  // namespace open_edges

// sub_14124a490  name: VelocityObstacle::Utilities::BuildOpenEdgeListsVisitor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSPathing::EdgeFoundVisitor; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// Gets each edge of the navigation mesh that has nothing on its other side, and links the ones near a point to chains: a wall is such a chain. An edge can
// make a chain longer at either end, or join two of them. Otherwise it begins a new one.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned long long VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor::VisitEdge(BSNavmesh* navmesh,
                                                                                     unsigned short triangle /* src: LE_MAP */, unsigned edge /* src: LE_MAP */) {
    SKD_FN(14124a490);
    using namespace open_edges;
    const unsigned long long kGoOn = 1;
    KeepNavmesh(*(ScrapArray<BSNavmesh*>*)this->edgeDistances, navmesh);
    unsigned short from, to;
    if (!BSNavmesh_GetEdgeVertices_df6e0(navmesh, triangle, edge, &from, &to)) return kGoOn;
    const clib::NiPoint3* const vertices = *(const clib::NiPoint3* const*)&navmesh->vertices.data;
    float* const a = (float*)&vertices[from];
    float* const b = (float*)&vertices[to];
    float* const center = (float*)&this->unk18;
    if (!BSNavmeshMath_DoCircleAndSegmentIntersect(center, this->unk24, a, b)) return kGoOn;
    if (this->facingOnly && !BSNavmeshMath_IsPointLeft(a, b, center)) return kGoOn;

    Chains& chains = **(Chains**)&this->edgeDistancesAllocator;
    const unsigned int before = FindEndingAt(chains, navmesh, from);
    const unsigned int after = FindStartingAt(chains, navmesh, to);
    if (before != kNone && after != kNone) {
        chains.data[before]->AddAll(*chains.data[after]);
        Delete(chains.data[after]);
        chains.RemoveAt(after);
    } else if (before != kNone) {
        chains.data[before]->Add(navmesh, to);
    } else if (after != kNone) {
        chains.data[after]->AddInFront(navmesh, from);
    } else {
        Chain* const chain = NewChain();
        chain->Add(navmesh, from);
        chain->Add(navmesh, to);
        if (Chain** const place = chains.AddPlace()) *place = chain;
    }
    return kGoOn;
}

// sub_14124a9b0  name: VelocityObstacle::Utilities::BuildOpenEdgeListsVisitor::`scalar deleting destructor'  // src: FO4_PDB (VelocityObstacle::Utilities::BuildOpenEdgeListsVisitor::`scalar deleting destructor', vtable sim 0.74)
// sub_14124a9b0: scalar deleting dtor for a 0x30-byte object; calls dtor body, frees if flag bit 0 set, returns this.
VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor* VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14124a9b0);
    BSPathing_EdgeFoundVisitor_dtor_be700((void**)this);  // src: GUESS (low)
    // bit 0 of flags requests freeing the 0x30-byte block
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30u);
    return this;  // src: GUESS (low)
}
