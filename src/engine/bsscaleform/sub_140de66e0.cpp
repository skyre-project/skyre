// name: GHash::Add_140de66e0  // src: GUESS (confidence: medium) (sub_140deac90 calls it if a function and a line aren't in the table that has the time for each)
// Puts a key of two parts that isn't in the table yet into it, with its number.
#include "gfx_hash.h"

namespace {
struct Key {
    unsigned long long file;            // 00  src: GUESS (low)
    unsigned long long line;            // 08  src: GUESS (low)
};
struct Node {
    Key key;                            // 00
    unsigned long long value;           // 10
};
struct NodeRef {
    const Key* key;                     // 00
    const unsigned long long* value;    // 08
};
}

extern "C" void ScaleformHashTable_Resize(void** table, void* heapOwner, size_t count);  // 140debbe0: SetRawCapacity

extern "C" void sub_140de66e0(void** table, void* heapOwner, const NodeRef* node, size_t hash) {
    auto* const entry = gfx::AddCached<gfx::CachedEntry<Node>>(table, hash, [=](size_t count) { ScaleformHashTable_Resize(table, heapOwner, count); });
    entry->key.key = *node->key;
    entry->key.value = *node->value;
}
