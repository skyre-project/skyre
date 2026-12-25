// name: GHashSetBase<GHashNode<GString,bool>>::add  // src: SCALEFORM_SDK (GHash.h, add in GHashSetBase; which class: GUESS (confidence: medium) (the entries hold a GString and a byte))
// sub_140d7a800: adds a string and a flag to a hash table whose keys are strings (GStringHash<bool>).
#include "gfx_string_hash_add.h"

extern "C" void HashTable_SetCapacity(gfx::HashTable** table, void* heapOwner, size_t count);  // 140d83c40: setRawCapacity

extern "C" void sub_140d7a800(gfx::HashTable** table /* src: GUESS (high) */, void* heapOwner /* src: GUESS (medium) */, const gfx::StringAndValue<bool>* item /* src: GUESS (high) */, size_t hash /* src: GUESS (high) */) {
    gfx::AddString(table, *item, hash, [=](size_t count) { HashTable_SetCapacity(table, heapOwner, count); });
}
