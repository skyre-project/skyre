// name: GHash<GASString, GASFunctionRef>::SetRawCapacity_140d2f520  // src: GUESS (confidence: medium) (moves the entries to a new table; the key's node has the hash)
// Gives the table from names to functions room for another number of entries.
#include "gfx_action_object.h"
#include "gfx_hash.h"

extern "C" void GHashSetBase_GHashNode_GASString_GASFunctionRef_Clear(void** table);  // 140d1eb50: Clear
extern "C" void GHashSetBase_GHashNode_GASString_GASFunctionRef_add(void** table, void* heapOwner, gfx::ActionStringNode* const* key, size_t hash);  // 140d1b110: adds a copy of an entry
extern "C" void GHashNode_GASString_GASFunctionRef_GASStringHashFunctor_dtor(void* entry);  // 140d1c7f0: ~GHashNode

extern "C" void sub_140d2f520(void** self, void* heapOwner, size_t count) {
    constexpr int kStatId = 0x143;
    gfx::SetHashCapacity<0x28>(
        self, count, [=](size_t size) { return gfx::Allocate(heapOwner, size, kStatId); },
        [=](void* newTable, void* rest) {
            auto* const* key = (gfx::ActionStringNode* const*)rest;
            GHashSetBase_GHashNode_GASString_GASFunctionRef_add((void**)newTable, heapOwner, key, (*key)->hashFlags);
            GHashNode_GASString_GASFunctionRef_GASStringHashFunctor_dtor(rest);
        },
        GHashSetBase_GHashNode_GASString_GASFunctionRef_Clear);
}
