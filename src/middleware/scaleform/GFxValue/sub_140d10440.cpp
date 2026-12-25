// name: GHashSetBase<GHashNode<GASString, GASObject::Watchpoint, GASStringHashFunctor>>::add<GHashNode>  // src: SCALEFORM_SDK (GHash.h declares GHashSetBase::add, GASObject.h GASObject::Watchpoint; matched by what it does: the table's setRawCapacity, sub_140d14d00, moves its entries with it; confidence: medium)
// sub_140d10440: Puts a (name, watchpoint) pair that is not in the table yet into it, after the check whether the table has to grow.
// If the place of the hash is used by an entry of another chain, that entry moves to a free place. (The add that takes a NodeRef
// is sub_140d10790.)
#include "gfx_action_object.h"
#include "gfx_fn_call.h"
#include "gfx_hash.h"

namespace {

struct Watchpoint {  // GASObject::Watchpoint  // src: SCALEFORM_SDK (GASObject.h: the members Func, UserData)
    gfx::FunctionRef Func;              // 00
    gfx::Value UserData;                // 18
};
static_assert(sizeof(Watchpoint) == 0x38, "GASObject::Watchpoint layout");

struct Node {  // GHashNode<GASString, Watchpoint>  // src: SCALEFORM_SDK (GHash.h: the members First, Second)
    gfx::ActionStringNode* First;       // 00  GASString
    Watchpoint Second;                  // 08
};
static_assert(sizeof(Node) == 0x40, "GHashNode layout");

struct Entry {  // GHashsetEntry<GHashNode<GASString, Watchpoint>>; src: SHAPE
    long long next;                     // 00  kEndOfChain, kEmptyEntry or the index of the next entry
    Node node;                          // 08
};
static_assert(sizeof(Entry) == 0x48, "layout");

}  // namespace

extern "C" void* BSTHashMap_GrowIfNeeded_12020(void** table, void* heapOwner);  // 140d12020: GHashSetBase::CheckExpand
extern "C" void GASObject_Watchpoint_ctor(Watchpoint* to, const Watchpoint* from);  // 140d114d0: Watchpoint's copy constructor
extern "C" Node* GHashNode_assign_119c0(Node* self, const Node* other);  // 140d119c0: GHashNode::operator=
extern "C" void GASFunctionRefBase_Assign(gfx::FunctionRef* to, const gfx::FunctionRef* from);  // 140d16820: GASFunctionRefBase::Assign
extern "C" void GASValue_assign(gfx::Value* to, const gfx::Value* from);  // 140d0be80: GASValue::operator=

extern "C" void sub_140d10440(void** self /* src: GUESS (high) */, void* heapOwner /* src: GUESS (high) */, const Node* key /* src: GUESS (high) */,
                              size_t hash /* src: GUESS (high) */) {
    BSTHashMap_GrowIfNeeded_12020(self, heapOwner);
    auto* const table = (gfx::HashTable*)*self;
    const size_t place = hash & table->sizeMask;
    ++table->entryCount;
    Entry* const entries = table->Entries<Entry>();
    Entry& entry = entries[place];
    if (entry.next == gfx::kEmptyEntry) {
        entry.next = gfx::kEndOfChain;
        entry.node.First = key->First;
        ++entry.node.First->refCount;
        GASObject_Watchpoint_ctor(&entry.node.Second, &key->Second);
        return;
    }

    // The entry that is here moves to a free place.
    size_t free = place;
    do {
        free = (free + 1) & table->sizeMask;
    } while (entries[free].next != gfx::kEmptyEntry);
    Entry& moved = entries[free];
    const size_t placeOfOld = entry.node.First->hashFlags & (unsigned)table->sizeMask;
    if (placeOfOld == place) {  // it belongs here, too: the new pair becomes the head of the chain
        moved.next = entry.next;
        moved.node.First = entry.node.First;
        ++moved.node.First->refCount;
        GASObject_Watchpoint_ctor(&moved.node.Second, &entry.node.Second);
        GHashNode_assign_119c0(&entry.node, key);
        entry.next = free;
    } else {  // it is part of another chain, where the entry before has to find it
        long long* before = &entries[placeOfOld].next;
        while (*before != (long long)place)
            before = &entries[*before].next;
        moved.next = entry.next;
        moved.node.First = entry.node.First;
        ++moved.node.First->refCount;
        GASObject_Watchpoint_ctor(&moved.node.Second, &entry.node.Second);
        *before = free;
        // entry.node = *key (GHashNode::operator=, inlined here)
        gfx::ActionStringNode* const name = key->First;
        ++name->refCount;
        gfx::ReleaseString(entry.node.First);
        entry.node.First = name;
        GASFunctionRefBase_Assign(&entry.node.Second.Func, &key->Second.Func);
        GASValue_assign(&entry.node.Second.UserData, &key->Second.UserData);
        entry.next = gfx::kEndOfChain;
    }
}
