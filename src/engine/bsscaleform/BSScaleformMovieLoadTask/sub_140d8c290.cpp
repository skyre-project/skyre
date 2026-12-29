// name: GHashSetBase<GHashNode<GString,GString>>::add  // src: SCALEFORM_SDK (GHash.h, add in GHashSetBase; which class: GUESS (confidence: medium) (the entries hold two GStrings))
// sub_140d8c290: adds a pair of strings to a hash table whose keys are strings (GStringHash<GString>).
#include "gfx_string_hash_add.h"

extern "C" void* GHashSetBase_setRawCapacity_9eb10(gfx::HashTable** table, void* heapOwner, size_t count);  // 140d9eb10: setRawCapacity

extern "C" void sub_140d8c290(gfx::HashTable** table /* src: GUESS (high) */, void* heapOwner /* src: GUESS (medium) */, const gfx::StringAndValue<gfx::String>* item /* src: GUESS (high) */, size_t hash /* src: GUESS (high) */) {
    gfx::AddString(table, *item, hash, [=](size_t count) { GHashSetBase_setRawCapacity_9eb10(table, heapOwner, count); });
}
