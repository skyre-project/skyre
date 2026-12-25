// name: GHashSet<GPtr<GRefCountImpl>>::SetRawCapacity_140d559e0  // src: GUESS (confidence: medium) (makes a new table, moves the entries into it and releases the references of the old one)
// Makes room for a number of references in a hash table; 0 empties it. Every object knows its own hash.
#include "gfx_hash.h"
#include "gfx_object.h"

struct HashedObject {
    const void* vtbl;                   // 00
    char unk08[8];                      // 08
    int hash;                           // 10
};

extern "C" void GHashSetBase_GFxStateBagImpl_StatePtr_Clear(void** table);  // 140d45400: Clear
extern "C" void GHashSet_GFxStateBagImpl_StatePtr_Set(gfx::HashTable** table, void* heapOwner, HashedObject* const* object, long long hash);  // 140d3d630: adds

extern "C" void sub_140d559e0(void** table, void* heapOwner, size_t count) {
    constexpr size_t kEntrySize = 0x18;
    constexpr unsigned kStatId = 2;
    gfx::SetHashCapacity<kEntrySize>(
        table, count, [=](size_t size) { return gfx::AllocateGlobal(size, kStatId); },
        [=](gfx::HashTable** newTable, char* placeAndObject) {
            auto** object = (HashedObject**)(placeAndObject + sizeof(size_t));
            GHashSet_GFxStateBagImpl_StatePtr_Set(newTable, heapOwner, object, (*object)->hash);
            gfx::ReleaseShared(*object);
        },
        [](void** member) { GHashSetBase_GFxStateBagImpl_StatePtr_Clear(member); });
}
