// name: GHashSetBase<GFxResourceWeakLib::ResourceNode>::Add_140d06700  // src: GUESS (confidence: high) (the function at 140d08720 moves the nodes of an old table to a new one with this)
// Puts a resource of a library, or the slot of one that is still being loaded, into the library's table. It must not be in it yet.
#include "gfx_hash.h"

struct ResourceNode {  // GFxResourceWeakLib::ResourceNode
    int type;                           // 00
    void* resource;                     // 08  or the slot
};
static_assert(sizeof(ResourceNode) == 0x10, "GFxResourceWeakLib::ResourceNode layout");
static_assert(sizeof(gfx::CachedEntry<ResourceNode>) == 0x20, "layout of an entry");

extern "C" void GHashSetBase_setRawCapacity_08720(void** table, void* heapOwner, size_t count);  // 140d08720: SetRawCapacity

extern "C" void sub_140d06700(void** table, void* heapOwner, const ResourceNode* node, size_t hash) {
    auto* entry = gfx::AddCached<gfx::CachedEntry<ResourceNode>>(
        table, hash, [=](size_t capacity) { GHashSetBase_setRawCapacity_08720(table, heapOwner, capacity); });
    entry->key = *node;
}
