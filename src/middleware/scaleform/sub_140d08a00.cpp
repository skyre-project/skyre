// name: GHashSet<GASStringNode *>::Add_140d08a00  // src: GUESS (confidence: high) (the function at 140d0ad50 adds the texts of an old table to a new one with this)
// Puts a text of ActionScript into the table of all texts. The text must not be in it yet.
#include "gfx_action_object.h"
#include "gfx_hash.h"

namespace {
struct Entry {  // GHashsetEntry
    long long next;                     // 00
    gfx::ActionStringNode* text;        // 08
};
}  // namespace

extern "C" void GHashSetBase_GASStringNode_SetRawCapacity(void** table, void* heapOwner, size_t count);  // 140d0ad50: SetRawCapacity

extern "C" void sub_140d08a00(void** table, void* heapOwner, gfx::ActionStringNode* const* text, size_t hash) {
    Entry* entry = gfx::AddUncached<Entry>(
        table, hash, [](const Entry& other) { return (size_t)other.text->hashFlags; },
        [=](size_t capacity) { GHashSetBase_GASStringNode_SetRawCapacity(table, heapOwner, capacity); });
    entry->text = *text;
}
