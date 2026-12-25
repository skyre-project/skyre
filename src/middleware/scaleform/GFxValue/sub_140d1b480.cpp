// name: GHashSetBase<GHashNode<GASBuiltinType, GPtr<GASObject>>>::Add  // src: GUESS (confidence: high) (puts a node of this kind into the table)
// Adds a class of the player and its prototype to a table; the caller knows that the class is not in it yet.
#include "gfx_gc.h"
#include "gfx_hash.h"

namespace {
struct Prototype {  // GHashNode<GASBuiltinType, GPtr<GASObject>>
    int type;                           // 00  GASBuiltinType
    unsigned unk04;                     // 04
    gfx::CollectedObject* object;       // 08
};
static_assert(sizeof(Prototype) == 0x10, "GHashNode layout");
struct PrototypeEntry {
    long long next;                     // 00
    Prototype node;                     // 08
};
static_assert(sizeof(PrototypeEntry) == 0x18, "GHashsetEntry layout");
}  // namespace

extern "C" void GHashSetBase_GHashNode_CheckExpand(void** table, void* heapOwner);  // 140d1e840: CheckExpand
extern "C" void GHashNode_assign_1cdf0(Prototype* self, const Prototype* other);  // 140d1cdf0: operator=

static __forceinline void AddReference(gfx::CollectedObject* object) {
    if (object)
        gfx::AddCollectedReference(object);
}
// Copies a node to a place where nothing is yet.
static __forceinline void Construct(Prototype* self, const Prototype& other) {
    self->type = other.type;
    AddReference(other.object);
    self->object = other.object;
}
static __forceinline void Assign(Prototype* self, const Prototype& other) {
    self->type = other.type;
    AddReference(other.object);
    gfx::ReleaseCollected(self->object);
    self->object = other.object;
}

extern "C" void sub_140d1b480(void** tableMember, void* heapOwner, const Prototype* prototype, size_t hash) {
    GHashSetBase_GHashNode_CheckExpand(tableMember, heapOwner);
    auto* table = (gfx::HashTable*)*tableMember;
    ++table->entryCount;
    auto* entries = table->Entries<PrototypeEntry>();
    const size_t place = hash & table->sizeMask;
    PrototypeEntry& entry = entries[place];
    if (entry.next == gfx::kEmptyEntry) {
        entry.next = gfx::kEndOfChain;
        Construct(&entry.node, *prototype);
        return;
    }

    // The entry that is here moves to a free place.
    size_t free = place;
    do {
        free = (free + 1) & table->sizeMask;
    } while (entries[free].next != gfx::kEmptyEntry);
    PrototypeEntry& moved = entries[free];
    const size_t placeOfOld = gfx::FixedSizeHash(&entry.node.type, sizeof(entry.node.type)) & table->sizeMask;
    if (placeOfOld == place) {  // it belongs here, too: the new key becomes the head of the chain
        moved.next = entry.next;
        Construct(&moved.node, entry.node);
        GHashNode_assign_1cdf0(&entry.node, prototype);
        entry.next = free;
    } else {  // it is part of another chain, where the entry before has to find it
        size_t before = placeOfOld;
        while (entries[before].next != (long long)place)
            before = entries[before].next;
        moved.next = entry.next;
        Construct(&moved.node, entry.node);
        entries[before].next = free;
        Assign(&entry.node, *prototype);
        entry.next = gfx::kEndOfChain;
    }
}
