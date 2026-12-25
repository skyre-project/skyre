// name: GHashSetBase<GHashNode<GASObject*, GASObject*, GIdentityHash<GASObject*>>, ..., GAllocatorGH<GASObject*, 2>, GHashsetNodeEntry<...>>::setRawCapacity  // src: SCALEFORM_SDK (GHash.h declares setRawCapacity; matched by what it does: the add of the same set, sub_140dcc5b0 (GASSharedObject.obj), and its CheckExpand, sub_140dcd440, call it; confidence: medium)
// sub_140dcea60: Moves all entries of a hash set of (object, object) pairs to a new table with room for `count` of them (a power of
// two, at least 8); with 0 the table is freed. The hash of a pair is its first pointer.
#include "gfx_hash.h"
#include "global_names.h"  // global names

namespace {

struct Entry {  // GHashsetNodeEntry<GHashNode<GASObject*, GASObject*>>; src: SHAPE
    long long next;                     // 00
    void* First;                        // 08  the key, also its hash  // src: SCALEFORM_SDK (GHashNode member names)
    void* Second;                       // 10
};
static_assert(sizeof(Entry) == 0x18, "layout");

constexpr unsigned GStat_Default_Mem = 2;  // src: SCALEFORM_SDK (name)

}  // namespace

extern "C" void BSTScatterTable_GrowIfNeeded_cd440(void** table, void* heapOwner);  // 140dcd440: GHashSetBase::CheckExpand

extern "C" void sub_140dcea60(void** self /* src: GUESS (high) */, void* heapOwner /* src: GUESS (high) */, size_t count /* src: GUESS (high) */) {
    using AllocateFunction = void* (*)(GMemoryHeap* heap, size_t size, const unsigned* allocationInfo);
    gfx::SetHashCapacity<sizeof(Entry)>(
        self, count,
        [](size_t size) {
            alignas(16) const unsigned info = GStat_Default_Mem;
            return ((AllocateFunction)(*(GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->Alloc_A)(GMemory_pGlobalHeap, size, &info);
        },
        [=](gfx::HashTable** newTable, void* rest) {
            // add(): the new table is big enough, but the add checks anyway
            const Entry& old = *(const Entry*)((char*)rest - offsetof(Entry, First));
            BSTScatterTable_GrowIfNeeded_cd440((void**)newTable, heapOwner);
            Entry* const entry = gfx::PlaceUncached<Entry>(*newTable, (size_t)old.First, [](const Entry& e) { return (size_t)e.First; });
            entry->First = old.First;
            entry->Second = old.Second;
        });
}
