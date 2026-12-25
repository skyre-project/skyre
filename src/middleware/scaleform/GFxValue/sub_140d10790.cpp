// name: GHashSetBase<GHashNode<GASString, GASObject::Watchpoint, GASStringHashFunctor>>::add  // src: SCALEFORM_SDK (GHash.h declares GHashSetBase::add, GASObject.h GASObject::Watchpoint; matched by what it does: GASObject::Watch, sub_140d14b40, adds a watchpoint for a member that has none; confidence: medium)
// sub_140d10790: Puts a (name, watchpoint) pair that is not in the table yet into it; the table grows first when it is missing or more
// than four fifths full. If the place of the hash is used by an entry of another chain, that entry moves to a free place.
#include "gfx_action_object.h"
#include "gfx_fn_call.h"
#include "gfx_hash.h"

namespace {

struct Watchpoint {  // GASObject::Watchpoint  // src: SCALEFORM_SDK (GASObject.h: the members Func, UserData)
    gfx::FunctionRef Func;              // 00
    gfx::Value UserData;                // 18
};
static_assert(sizeof(Watchpoint) == 0x38, "GASObject::Watchpoint layout");

struct Entry {  // GHashsetEntry<GHashNode<GASString, Watchpoint>>; src: SHAPE
    long long next;                     // 00  kEndOfChain, kEmptyEntry or the index of the next entry
    gfx::ActionStringNode* name;        // 08  GASString
    Watchpoint value;                   // 10
};
static_assert(sizeof(Entry) == 0x48, "layout");

struct NodeRef {  // GHashNode::NodeRef  // src: SCALEFORM_SDK (GHash.h: the members pFirst, pSecond)
    gfx::ActionStringNode* const* pFirst;  // 00  the name
    const Watchpoint* pSecond;             // 08
};

}  // namespace

extern "C" void GHashSetBase_setRawCapacity_14d00(void** table, void* heapOwner, size_t count);  // 140d14d00: GHashSetBase::setRawCapacity
extern "C" void GASObject_Watchpoint_ctor(Watchpoint* to, const Watchpoint* from);  // 140d114d0: Watchpoint's copy constructor
extern "C" void GHashNode_assign_11a20(gfx::ActionStringNode** to, const NodeRef* from);  // 140d11a20: GHashNode::operator=(NodeRef)
extern "C" void GASFunctionRefBase_Assign(gfx::FunctionRef* to, const gfx::FunctionRef* from);  // 140d16820: GASFunctionRefBase::Assign
extern "C" void GASValue_assign(gfx::Value* to, const gfx::Value* from);  // 140d0be80: GASValue::operator=

extern "C" void sub_140d10790(void** self /* src: GUESS (high) */, void* heapOwner /* src: GUESS (high) */, const NodeRef* key /* src: GUESS (high) */,
                              size_t hash /* src: GUESS (high) */) {
    constexpr size_t kMinCapacity = 8;
    auto* table = (gfx::HashTable*)*self;
    if (!table)
        GHashSetBase_setRawCapacity_14d00(self, heapOwner, kMinCapacity);
    else if (table->entryCount * 5 > (table->sizeMask + 1) * 4)  // more than four fifths are in use
        GHashSetBase_setRawCapacity_14d00(self, heapOwner, (table->sizeMask + 1) * 2);

    table = (gfx::HashTable*)*self;
    const size_t place = hash & table->sizeMask;
    ++table->entryCount;
    Entry* const entries = table->Entries<Entry>();
    Entry& entry = entries[place];
    if (entry.next == gfx::kEmptyEntry) {
        entry.next = gfx::kEndOfChain;
        entry.name = *key->pFirst;
        ++entry.name->refCount;
        GASObject_Watchpoint_ctor(&entry.value, key->pSecond);
        return;
    }

    // The entry that is here moves to a free place.
    size_t free = place;
    do {
        free = (free + 1) & table->sizeMask;
    } while (entries[free].next != gfx::kEmptyEntry);
    Entry& moved = entries[free];
    const size_t placeOfOld = entry.name->hashFlags & table->sizeMask;
    if (placeOfOld == place) {  // it belongs here, too: the new pair becomes the head of the chain
        moved.next = entry.next;
        moved.name = entry.name;
        ++moved.name->refCount;
        GASObject_Watchpoint_ctor(&moved.value, &entry.value);
        GHashNode_assign_11a20(&entry.name, key);
        entry.next = free;
    } else {  // it is part of another chain, where the entry before has to find it
        long long* before = &entries[placeOfOld].next;
        while (*before != (long long)place)
            before = &entries[*before].next;
        moved.next = entry.next;
        moved.name = entry.name;
        ++moved.name->refCount;
        GASObject_Watchpoint_ctor(&moved.value, &entry.value);
        *before = free;
        // entry = *key (GHashNode::operator=, inlined here)
        gfx::ActionStringNode* const name = *key->pFirst;
        ++name->refCount;
        gfx::ReleaseString(entry.name);
        entry.name = name;
        const Watchpoint* const value = key->pSecond;
        GASFunctionRefBase_Assign(&entry.value.Func, &value->Func);
        GASValue_assign(&entry.value.UserData, &value->UserData);
        entry.next = gfx::kEndOfChain;
    }
}
