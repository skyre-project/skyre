// name: GHashSetBase::Add  // src: SCALEFORM_SDK (GHash.h; a table from string to string)
// sub_140d8bf70: adds a pair of strings to a hash table that does not have the key yet.
#include "gfx_string_hash_add.h"

namespace {
struct StringPair {
    gfx::String key;                    // 00  // src: GUESS (high)
    gfx::String value;                  // 08  // src: GUESS (high)
};
static_assert(sizeof(StringPair) == 0x10, "StringPair layout");
}  // namespace

extern "C" void HashSetBase_CheckCapacity(gfx::HashTable** self, void* heapOwner);  // 140d8f8e0: CheckExpand: makes or enlarges the table

extern "C" void sub_140d8bf70(gfx::HashTable** self /* src: GUESS (high) */, void* heapOwner /* src: SCALEFORM_SDK */, const StringPair* item /* src: GUESS (high) */,
                              size_t hash /* src: GUESS (high) */) {
    HashSetBase_CheckCapacity(self, heapOwner);
    gfx::InsertString<gfx::String>(self, {&item->key, &item->value}, hash);
}
