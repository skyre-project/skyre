// name: GHashSetBase<GASStringNode*>::SetRawCapacity  // src: GUESS (confidence: high) (a table of string nodes, whose hash is in the node)
// Gives the set of strings a table for `count` of them.
#include "gfx_action_object.h"
#include "gfx_hash.h"

extern "C" void GHashSet_GASStringNode_Add_08a00(gfx::HashTable** table, void* heapOwner, gfx::ActionStringNode* const* key, size_t hash);  // 140d08a00: adds

extern "C" void sub_140d0ad50(void** table, void* heapOwner, size_t count) {
    constexpr int kStatId = 0x143;
    gfx::SetHashCapacity<0x10>(
        table, count, [=](size_t size) { return gfx::Allocate(heapOwner, size, kStatId); },
        [=](gfx::HashTable** newTable, const char* entry) {
            auto* key = (gfx::ActionStringNode* const*)entry;
            GHashSet_GASStringNode_Add_08a00(newTable, heapOwner, key, (*key)->hashFlags);
        });
}
