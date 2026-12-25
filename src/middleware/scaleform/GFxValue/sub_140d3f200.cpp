// name: GHashSetBase::Clear_140d3f200  // src: GUESS (confidence: high) (releases the string of every entry in use and frees the table)
// Empties a hash table whose keys are strings of ActionScript, and frees it.
#include "gfx_action_object.h"
#include "gfx_hash.h"

namespace {
struct StringEntry {
    long long next;                     // 00
    gfx::ActionStringNode* key;         // 08
    void* value;                        // 10
};
}  // namespace

extern "C" void sub_140d3f200(void** table) {
    gfx::FreeHashTable<sizeof(StringEntry)>(table, [](void* place) {
        auto* entry = (StringEntry*)place;
        gfx::ReleaseString(entry->key);
        entry->next = gfx::kEmptyEntry;
    });
}
