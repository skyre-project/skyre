// name: GHashSet<UInt16>::SetRawCapacity  // src: GUESS (confidence: medium) (moves the keys of 16 bits to a new table)
// Gives the set of character codes a table for another number of keys.
#include "gfx_hash.h"
#include "gfx_object.h"

extern "C" void GHashSetBase_Clear_7db30(void** table);  // 140e7db30: Clear
extern "C" size_t sub_140e7d560(const void* hashFunctor, const unsigned short* key);  // the hash
extern "C" void GHashSetBase_unsigned_short_add(void** table, void* heapOwner, const unsigned short* key, size_t hash);  // 140e7cd50: adds a key

extern "C" void sub_140e81ef0(void** self, void* heapOwner, size_t count) {
    struct Rest {  // of an entry
        size_t place;
        unsigned short key;
    };
    constexpr unsigned kStatId = 2;
    const char hashFunctor = 0;
    gfx::SetHashCapacity<0x18>(
        self, count, [=](size_t size) { return gfx::AllocateGlobal(size, kStatId); },
        [&](void* newTable, const void* rest) {
            const unsigned short* key = &((const Rest*)rest)->key;
            GHashSetBase_unsigned_short_add((void**)newTable, heapOwner, key, sub_140e7d560(&hashFunctor, key));
        },
        GHashSetBase_Clear_7db30);
}
