// name: GHashSetBase<GHashNode<unsigned __int64, GPtr<GFxAmpHeapInfo>>>::Add_140e57200  // src: GUESS (confidence: high) (makes room if needed, then puts a key and a counted pointer into the table; 140e57880 is the constructor of the same entry)
// Puts a key and an object into a table. The key must not be in it yet; the table keeps a reference to the object.
#include "gfx_hash.h"
#include "gfx_object.h"

extern "C" void RefCountImpl_AddRef(void* object);  // 140cf31e0: GRefCountImpl::AddRef

namespace {
struct Node {  // GHashNode<unsigned __int64, GPtr<GFxAmpHeapInfo>>
    unsigned long long key;             // 00
    void* object;                       // 08

    // For a place that holds nothing yet.
    __forceinline void Init(const Node& other) {
        key = other.key;
        if (other.object)
            RefCountImpl_AddRef(other.object);
        object = other.object;
    }
    __forceinline void Assign(const Node& other) {
        key = other.key;
        if (other.object)
            RefCountImpl_AddRef(other.object);
        gfx::ReleaseShared(object);
        object = other.object;
    }
};
using Entry = gfx::CachedEntry<Node>;
static_assert(sizeof(Entry) == 0x20, "layout of an entry");
}  // namespace

extern "C" void HashTable_CheckResize(void** table, void* heapOwner);  // 140e5b0c0: CheckExpand
extern "C" void GHashsetCachedNodeEntry_GHashNode_GHashNode_NodeHashF_ctor(Entry* self, const Entry* other);  // 140e57880: the copy constructor of an entry

extern "C" void sub_140e57200(void** tableMember, void* heapOwner, const Node* node, size_t hash) {
    HashTable_CheckResize(tableMember, heapOwner);
    auto* table = (gfx::HashTable*)*tableMember;
    ++table->entryCount;
    Entry* entries = table->Entries<Entry>();
    const size_t place = hash & table->sizeMask;
    Entry& entry = entries[place];
    if (entry.next == gfx::kEmptyEntry) {
        entry.next = gfx::kEndOfChain;
        entry.key.Init(*node);
        entry.place = place;
        return;
    }

    // The entry that is here moves to a free place.
    size_t free = place;
    do {
        free = (free + 1) & table->sizeMask;
    } while (entries[free].next != gfx::kEmptyEntry);
    Entry& moved = entries[free];
    if (entry.place == place) {  // it belongs here, too: the new key becomes the head of the chain
        GHashsetCachedNodeEntry_GHashNode_GHashNode_NodeHashF_ctor(&moved, &entry);
        entry.key.Assign(*node);
        entry.next = free;
    } else {  // it is part of another chain, where the entry before has to find it
        size_t before = entry.place;
        while (entries[before].next != (long long)place)
            before = entries[before].next;
        moved.next = entry.next;
        moved.place = entry.place;
        moved.key.Init(entry.key);
        entries[before].next = free;
        entry.key.Assign(*node);
        entry.next = gfx::kEndOfChain;
    }
    entry.place = place;
}
