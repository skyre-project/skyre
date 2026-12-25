// name: GFxASCharacter::EventHandlerTable::Assign_140d30c00  // src: GUESS (confidence: medium) (clears the table of event handlers and adds every entry of another one)
// Makes the table of event handlers a copy of another one.
#include "gfx_event.h"
#include "gfx_hash.h"

namespace {
struct HandlerNode {
    gfx::EventId event;                 // 00
    void* handlers[3];                  // 10  GArray<GASValue>
};
using Entry = gfx::CachedEntry<HandlerNode>;
static_assert(sizeof(Entry) == 0x38, "layout");
}  // namespace

extern "C" void GHashSetBase_GHashNode_GFxEventId_GArray_GASValue_Clear(void** table);  // 140d31410: Clear
extern "C" void GHashSetBase_GHashNode_setRawCapacity(void** table, void* heapOwner, size_t capacity);  // 140d3a2f0: SetRawCapacity
extern "C" void GHashSet_Add_2fc20(void** table, void* heapOwner, const HandlerNode* node, size_t hash);  // 140d2fc20: Add

// GFxEventId::HashFunctor. For a key that was pressed every key is an event of its own.
static __forceinline size_t HashOf(const gfx::EventId& event) {
    constexpr unsigned kEventKeyPress = 0x20000;
    const auto keyCode = (short)event.keyCodeAndAsciiCode;
    return event.id & kEventKeyPress ? event.id ^ (size_t)(ptrdiff_t)keyCode : event.id;
}

extern "C" void sub_140d30c00(void** self, void** other) {
    GHashSetBase_GHashNode_GFxEventId_GArray_GASValue_Clear(self);
    const auto* otherTable = (const gfx::HashTable*)*other;
    if (!otherTable || otherTable->entryCount == 0)
        return;
    const auto* table = (const gfx::HashTable*)*self;
    const size_t capacity = otherTable->entryCount * 5 / 4;
    if (capacity > (table ? table->entryCount : 0))
        GHashSetBase_GHashNode_setRawCapacity(self, self, capacity);
    for (gfx::HashIterator<Entry> entry(other); !entry.IsEnd(); entry.Next())
        GHashSet_Add_2fc20(self, self, &entry->key, HashOf(entry->key.event));
}
